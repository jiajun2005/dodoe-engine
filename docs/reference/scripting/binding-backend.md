# Lua、Python 和 C# 的共享绑定后端

## 从字段到脚本

以 `TagComponent.tag` 为例，三个脚本入口写入标签时都应经过
`TagComponent::setTag`，以同步更新标签哈希和 dirty 标志。以前 Python
的普通字段绑定会直接写成员，绕过这两个副作用。

1. `engine/src/metaparser/parser/generator/script_binding_generator.cpp` 读取
   标有 `ScriptBind` 的组件和可反射字段。每个字段只判断一次是否有对应的
   `getXxx` 和 `setXxx`，读写可分别回退到直接访问成员。
2. `engine/template/ComponentAccessFile.mustache` 将这些判断生成为
   `engine/src/_generated/script/component_access.generated.h`。例如
   `dodoe::script_fields::TagComponent_tag::set(component, value)`。
   访问器接收已解析的组件引用，不保存指针，也不依赖语言运行时。
3. 同一份组件和字段描述驱动以下适配器。

| 模板 | 适配器的职责 |
|---|---|
| LuaBindingsFile | 校验组件视图，保留下划线字段名，转换字符串和无效视图的默认值 |
| PyBindingsFile | 通过 pybind11 属性绑定共享读写函数，保留小驼峰字段名和 CustomizeComponentBinding |
| ScriptGlueFile | 从 UUID 获取组件，拆装向量、颜色和字符串，保留缺失组件时的缓冲写入 |
| NativeComponentsFile、NativeCallsFile、NativeBindingsCsFile、NativeBindingsCppFile | 生成 C# 代理、调用封装以及顺序匹配的两端函数表 |

当前类型筛选仍以生成器支持的类型为准。UUID 只向 C# 暴露，PPtr 对象继续由
C# 桥接层处理实例 ID、空引用和 dirty 标记。Lua、Python 不会自动暴露这两类字段。
无代码生成模式下的 Lua Transform 回退绑定仍独立维护。

## 手写接口

共享实现在 `engine/src/runtime/function/script/api/`。

- `scene_api.h` 负责实体创建、有效性判断、立即销毁、排队销毁和单个标签查询。
  立即销毁检查场景归属、注册表和 ID 组件。托管对象清理由
  `Scene::destroyEntity` 执行一次。排队销毁沿用 WorldCommands 的时序。
  Lua 和 Python 的单个标签查询按场景遍历顺序返回首个匹配项。
  C# 的 GameObject 查询还涉及托管缓存，继续在 Scene.cs 中处理。
- `time_api.h` 统一时间读写及系统不可用时的默认值。Lua 校验句柄后传入指针，
  Python 的 Time 模块和 C# 的原生时间函数使用当前上下文。
- 输入接口复用引擎的 `Input`，Lua 在调用前仍检查管理器句柄。
  订阅回调、解释器锁、对象包装和异常转换保留在语言适配器内。

其他手写绑定如 UI、资源和物理仍有各自的入口。新增跨语言功能时，优先复用已有
引擎 API。涉及脚本特有的校验或默认值时，在 api 目录实现一次，再由适配器调用。

## 扩展和验证

新增组件字段时，在组件上使用 `STRUCT(..., WhiteListFields, ScriptBind)`，
将 `META(Enable)` 单放在字段声明的上一行。需要维护缓存或版本时提供对应的
getter 和 setter。新增类型时同时检查类型映射、可见性、原生签名和语言转换。

启用 `DODOE_CODEGEN=ON`，先构建 DodoeParser 和 DodoePreCompile。
预编译会生成共享头文件及各语言代码，并通过 splice_generated.py 更新
script_glue.cpp 和 NativeCalls.cs 内的函数表。不要手动编辑生成区。
切换到本次改动后需重新生成一次，旧生成目录没有共享头文件。

从仓库根目录运行以下命令，按实际构建位置替换解析器路径。测试需要 Python 3、
可加载的 libclang 和支持 C++20 的 g++，也可以用第三个参数指定 clang++。

```powershell
python tests/script_bindings.py engine/bin/DodoeParser.exe g++
```

测试在临时目录生成一个带写入计数器的组件，检查 Lua 和 Python 的访问器引用与属性名，
编译运行 C++ 原生胶水，验证直接读写、setter 副作用和无效 ID 默认值。
随后解析真实组件头文件，逐行比对仓库中的 C++ 和 C# 函数表。
有意修改接口时，先重新生成两端函数表，再审查差异并运行测试。
该测试不启动解释器。完整集成检查还需构建 DodoeRuntime 和 GreenCake，
运行 Showcase 中的 Lua、Python 和 C# 脚本。
