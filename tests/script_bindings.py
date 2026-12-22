#!/usr/bin/env python3
# // do@Redlive
"""Run with python tests/script_bindings.py <MetaParser executable> [C++ compiler]."""
from pathlib import Path
import os
import shutil
import subprocess
import sys
import tempfile

ENGINE = Path(__file__).resolve().parents[1] / "engine"
PARSER = Path(sys.argv[1]).resolve()
CXX = sys.argv[2] if len(sys.argv) > 2 else "g++"

fixture = """
#pragma once
#ifdef __clang__
#define META(...) __attribute__((annotate(#__VA_ARGS__)))
#else
#define META(...)
#endif
namespace dodoe {
struct Vector3f { float x, y, z; };
struct META(WhiteListFields, ScriptBind) Probe {
    META(Enable)
    int hit_count;
    META(Enable)
    Vector3f position;
    int writes;
    void setPosition(const Vector3f& value) { position = value; ++writes; }
    const Vector3f& getPosition() const { return position; }
};
}
"""

check = """
#include <cassert>
#include <cstdint>
#include "_generated/script/component_access.generated.h"
namespace dodoe {
Probe probe{};
template<class T> T* TryGetComponent(uint64_t id) { return id == 1 ? &probe : nullptr; }
template<class F> bool TryBufferComponentWrite(F) { return false; }
#include "_generated/script/script_glue.generated.cpp"
}
int main() {
    using namespace dodoe;
    script_fields::Probe_hit_count::Set(probe, 5);
    assert(native_Probe_hit_count_get(1) == 5);
    native_Probe_position_set(1, 2, 3, 4);
    assert(probe.writes == 1 && script_fields::Probe_position::Get(probe).z == 4);
    float x, z;
    native_Probe_position_get(1, &x, nullptr, &z);
    assert(x == 2 && z == 4);
    native_Probe_position_get(0, &x, nullptr, &z);
    assert(x == 0 && z == 0);
}
"""

with tempfile.TemporaryDirectory() as tmp:
    root = Path(tmp)
    src = root / "src"
    header = src / "runtime/function/world/components.h"
    header.parent.mkdir(parents=True)
    header.write_text(fixture)
    shutil.copytree(ENGINE / "template", root / "template")
    env = os.environ.copy()
    env["PATH"] += os.pathsep + str(ENGINE / "src/metaparser/3rd_party/LLVM/bin/x64")
    subprocess.run([PARSER, "*", header.as_posix(), src.as_posix(), "*", "dodoe", "1"],
                   cwd=root, env=env, check=True)
    generated = src / "_generated/script"
    for lang in ("lua", "py"):
        adapter = (generated / f"{lang}_bindings_components.generated.cpp").read_text()
        for field in ("hit_count", "position"):
            for op in ("Get", "Set"):
                assert f"script_fields::Probe_{field}::{op}" in adapter, adapter[-1100:]
        assert ('"hitCount"' if lang == "py" else '"hit_count"') in adapter, adapter[-1100:]
    names = ["native_Probe_" + f + "_" + op for f in ("hit_count", "position") for op in ("get", "set")]
    for file in ("NativeBindings.generated.cs", "script_glue_bindings.generated.h"):
        content = (generated / file).read_text()
        assert sorted(names, key=content.index) == names
    (src / "check.cpp").write_text(check)
    exe = root / "check.exe"
    subprocess.run([CXX, "-std=c++20", "-I.", "check.cpp", "-o", exe], cwd=src, check=True)
    subprocess.run([exe], check=True)

    # Substitute only the dependencies of the real lookup implementation.
    stubs = root / "stubs"
    for include in ("core/meta/component_db.h", "core/utils/json.h", "function/script/script_system.h",
                    "function/script/script_runtime.h", "function/script/api/script_scene_bindings.h"):
        stub = stubs / "runtime" / include
        stub.parent.mkdir(parents=True, exist_ok=True)
        stub.touch()
    lookup = Path(__file__).resolve().with_name("script_component_lookup_tests.cpp")
    api = ENGINE / "src/runtime/function/script/api"
    subprocess.run([CXX, "-std=c++20", "-I", stubs, "-I", api, lookup, "-o", exe], cwd=root, check=True)
    subprocess.run([exe], check=True)
    print("Native-first component lookup tests passed")

    # Regenerate from production components without touching the working tree.
    source = ENGINE / "src"
    umbrella = root / "input.h"
    umbrella.write_text('#include "runtime/function/world/components.h"\n')
    includes = f"{src.as_posix()};{source.as_posix()}"
    header.unlink()
    subprocess.run([PARSER, "*", umbrella.as_posix(), includes, "*", "DODOE", "0"],
                   cwd=root, env=env, check=True)
    for output, target, prefix in (
        ("script_glue_bindings.generated.h", "runtime/function/script/script_glue.cpp", "X(native_"),
        ("NativeBindings.generated.cs", "scriptcore/Source/NativeCalls.cs", "public delegate*"),
    ):
        table = (source / target).read_text(encoding="utf-8")
        region = table.split("NATIVE_BINDINGS_GENERATED_START")[1].split("NATIVE_BINDINGS_GENERATED_END")[0]
        expected = [line.strip() for line in region.splitlines() if line.strip().startswith(prefix)]
        actual = [line.strip() for line in (generated / output).read_text().splitlines()
                  if line.strip().startswith(prefix)]
        assert actual and actual == expected, f"{output} differs from {target}"
        print(f"{output}: {len(actual)} entries match")
    access = (generated / "component_access.generated.h").read_text()
    assert "component.setTag(value);" in access
    assert "component.setPosition(value);" in access
    print(f"{access.count('struct ')} shared accessors")
    # Public ABI symbols keep the native_* spelling. Static field accessors use Get/Set.
    for output in generated.iterdir():
        if output.is_file():
            assert output.read_bytes().replace(b"\r\n", b"\n") == (
                source / "_generated/script" / output.name).read_bytes().replace(b"\r\n", b"\n"), output.name
    for lang in ("Lua", "Python"):
        for field in ("script_path", "enabled"):
            assert f"struct {lang}ScriptComponent_{field}" in access
    if shutil.which("dotnet"):
        project = src / "scriptcore"
        shutil.copytree(source / "scriptcore/Source", project / "Source")
        shutil.copy(Path(__file__).with_name("ScriptComponentQueryTests.cs"), project)
        config = (source / "scriptcore/GreenCake.csproj").read_text()
        (project / "QueryTests.csproj").write_text(config.replace(
            "<PropertyGroup>", "<PropertyGroup><OutputType>Exe</OutputType>", 1))
        subprocess.run(["dotnet", "run", "--project", project / "QueryTests.csproj"],
                       cwd=project, check=True)
    else:
        print("Skipping C# query tests (dotnet unavailable)")
