# Lua、Python 和 C# 的共享绑定后端

## 组件查询与存储

C++ 调用方使用 `runtime/function/script/api/script_component_bindings.h`。
`ComponentDB` 是原生组件注册表，C# 的 `ManagedComponentStore` 管理托管实例。
两种组件都能从实体查询。C# 仍可直接访问自己的托管对象，原生操作经 NativeCalls
调用 ComponentDB。这个原生入口不会反向调用 C#，避免递归。

```cpp
using namespace dodoe;
auto binding = script_api::FindComponent(entity, "Health");
if (binding.kind == script_api::ComponentKind::Managed) {
    auto fields = binding.getFieldsJson();
}
for (const auto& component : script_api::GetComponents(entity)) {
    // component.name 为原生注册名或托管完整类型名
}
```

- 查询前检查实体的场景、Registry 句柄与 ID 组件。查找先匹配实体实际持有的
  NativeComponent，命中后直接返回。即使原生类型已注册，只要实体未挂载它，
  仍会查询该实体的 ManagedComponent。
- 托管完整名精确匹配。短名仅在唯一时可用，例如同一实体有 `A.Move` 和
  `B.Move` 时，需要传完整名。枚举先返回全部原生组件，再返回托管组件。
  `GetManagedComponentNames` 只传类型名，不读取字段、不创建 CLR 对象句柄。
- 添加时优先选择已注册的原生类型，托管类型同名时使用命名空间限定。
  重复添加返回现有实例。删除按查询顺序执行。不可添加的基础组件受保护。
  Lua 和 Python 对实体的结构修改立即生效，C# 原有命令缓冲接口继续按原时序执行。
- `ComponentBinding` 只保存实体、种类和类型名。每次读取重新验证实体。
  `getFieldsJson()` 获取单个组件的快照。`setFieldsJson(json)` 仅更新托管实例的
  可写 public 字段，写入前先验证字段名和类型。原生字段通过生成的属性写入。
  脚本应在删除原生组件、实体销毁或切换场景后重新获取 Python 原生对象。

## Lua 和 Python 的公共接口

两端的 Scene.findEntityByName 均按实体名查询。旧版 Python 将标签也当作名称匹配，依赖该行为的脚本请改用 findEntityByTag。

两端的 Entity 都提供 `getId`、`getName`、`setName`、`isValid`、
`getComponent`、`hasComponent`、`addComponent`、`removeComponent`、
`getComponents`、`destroy` 和 `enqueueDestroy`。单个组件参数可以是
`dodoe.components` 下的类型或字符串。没有强类型包装器时返回 ComponentBinding。
未找到返回 Lua 的 nil 或 Python 的 None。枚举返回由 ComponentBinding 组成的表或列表。

```lua
for _, info in ipairs(entity:getComponents()) do
    print(info.name, info.managed)
end
local health = entity:getComponent("Game.Health")
if health then health:setFieldsJson('{"Value":80}') end
```

```python
for info in entity.getComponents():
    print(info.name, info.managed)
health = entity.getComponent("Game.Health")
if health is not None:
    health.setFieldsJson('{"Value":80}')
```

## C# 原生代理和查询

`LuaScriptComponent` 和 `PythonScriptComponent` 是与其他原生组件一样的
NativeComponent 代理。字段分别为 `ScriptPath` 和 `Enabled`。
`Entity.GetComponents()` 枚举生成的原生代理和托管实例。
`World.TryGetComponent` 支持泛型和 Type 参数。`World.Query` 对纯原生条件
遍历当前场景，对混合条件先由托管存储选取候选实体，再经 NativeCalls 检查所有原生条件。

```csharp
entity.AddComponent<PythonScriptComponent>();
var script = entity.GetComponent<PythonScriptComponent>();
script.ScriptPath = "Scripts/Spin.py";
script.Enabled = true;
foreach (var component in entity.GetComponents())
    Debug.Log(component.GetType().Name);
```

Python 组件使用已有 PythonScriptExtension，在每个实体的独立全局字典中提供
`entity` 和 `dodoe`。相对路径基于项目资产目录。可定义无参 `onStart()`、
`onFinalize()` 和带时间参数的 `onUpdate(dt)`、`onFixedUpdate(dt)`。
禁用、移除、换路径或退出运行时会结束实例。脚本加载失败后需重新启用或换路径。
原有 Scripts/main.py 的 doStart 等全局回调保持独立。Lua 的 ScriptBehaviour
约定不变。Python 暂不支持 Lua 的文件热重载。

## 从字段到脚本

以 `TagComponent.tag` 为例，三个脚本入口写入标签时都应经过
`TagComponent::setTag`，以同步更新标签哈希和 dirty 标志。以前 Python
的普通字段绑定会直接写成员，绕过这两个副作用。

1. `engine/src/metaparser/parser/generator/script_binding_generator.cpp` 读取
   标有 `ScriptBind` 的组件和可反射字段。每个字段只判断一次是否有对应的
   `getXxx` 和 `setXxx`，读写可分别回退到直接访问成员。
2. `engine/template/ComponentAccessFile.mustache` 将这些判断生成为
   `engine/src/_generated/script/component_access.generated.h`。例如
   `dodoe::script_fields::TagComponent_tag::Set(component, value)`。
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

- `script_scene_bindings.h` 负责实体创建、有效性判断、立即销毁、排队销毁和单个标签查询。
  立即销毁检查场景归属、注册表和 ID 组件。托管对象清理由
  `Scene::destroyEntity` 执行一次。排队销毁沿用 WorldCommands 的时序。
  Lua 和 Python 的单个标签查询按场景遍历顺序返回首个匹配项。
  C# 的 GameObject 查询还涉及托管缓存，继续在 Scene.cs 中处理。
- `script_time_bindings.h` 统一时间读写及系统不可用时的默认值。Lua 校验句柄后传入指针，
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
接着用内存测试存储编译实际的 script_component_bindings.cpp，验证原生优先、
托管回退、同名消歧、失效实体和增删。随后解析真实组件头文件，比对仓库中
全部脚本生成文件及 C++ 和 C# 函数表。
有意修改接口时，先重新生成两端函数表，再审查差异并运行测试。
安装 .NET 10 时还会运行 `tests/ScriptComponentQueryTests.cs`，用测试函数表
检查原生代理、混合查询、枚举顺序及托管字段读写。该测试不启动解释器。完整集成检查还需构建 DodoeRuntime 和 GreenCake，
运行 Showcase 中的 Lua、Python 和 C# 脚本。
