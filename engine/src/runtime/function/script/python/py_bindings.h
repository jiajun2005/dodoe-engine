// do@Redlive

#pragma once

#include "dopch.h"

#ifdef DODOE_PYTHON_ENABLED

#include "pybind11/pybind11.h"

namespace py = pybind11;

namespace pybind11::detail {

    template <>
    struct type_caster<dodoe::String> : string_caster<dodoe::String> {};

}

#include "runtime/function/world/entity.h"
#include "runtime/function/world/scene.h"

namespace dodoe::py_bindings {

    struct ComponentType {
        String name;
    };

    using ComponentWrapper = py::object (*)(Entity&);
    void RegisterComponentWrapper(const String& name, ComponentWrapper wrap);

    template <typename T>
    void RegisterComponentType(const String& type_name) {
        RegisterComponentWrapper(type_name, [](Entity& entity) -> py::object {
            return py::cast(entity.getComponent<T>(), py::return_value_policy::reference);
        });
        py::module_::import("dodoe").attr("components").attr(type_name.c_str()) =
            py::cast(ComponentType{type_name});
    }

    String ResolveAssetPath(const String& path);
    void Shutdown();
    void ShutdownUI();

    void RegisterAll(py::module_& dodoe_module);

    void RegisterCore(py::module_& dodoe_module);
    void RegisterUI(py::module_& dodoe_module);
    void RegisterResource(py::module_& dodoe_module);
    void RegisterEntity(py::module_& dodoe_module);
    void RegisterWorld(py::module_& dodoe_module);
    void RegisterGeneratedComponents(py::module_& m);
    void RegisterPhysics(py::module_& m);
    void RegisterTilemap(py::module_& m);

} // namespace dodoe::py_bindings

#endif // DODOE_PYTHON_ENABLED
