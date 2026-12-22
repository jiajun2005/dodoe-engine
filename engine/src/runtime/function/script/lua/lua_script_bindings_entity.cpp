// do@Redlive

#include "lua_script_bindings.h"

#if defined(DODOE_LUA_ENABLED)

#include "runtime/function/script/api/script_component_bindings.h"
#include "runtime/function/world/components/id_component.h"
#include "runtime/function/world/scene.h"
#include <sol/sol.hpp>

namespace dodoe {

    static String ComponentName(const sol::object& type) {
        if (type.is<LuaScriptBindings::ComponentType>())
            return String(type.as<LuaScriptBindings::ComponentType>().name);
        return type.is<std::string>() ? String(type.as<std::string>()) : String{};
    }

    void LuaScriptBindings::registerEntityBindings(sol::state_view lua) {
        using Binding = script_api::ComponentBinding;
        auto binding = lua.new_usertype<Binding>("ComponentBinding", sol::no_constructor);
        binding["name"] = sol::property([](const Binding& b) { return std::string(b.name); });
        binding["managed"] = sol::property([](const Binding& b) { return b.kind == script_api::ComponentKind::Managed; });
        binding["isValid"] = &Binding::isValid;
        binding["getFieldsJson"] = [](const Binding& b) { return std::string(b.getFieldsJson()); };
        binding["setFieldsJson"] = [](const Binding& b, const std::string& data) { return b.setFieldsJson(String(data)); };
        lua.new_usertype<ComponentType>("ComponentType", sol::no_constructor,
            "name", sol::readonly(&ComponentType::name));
        lua.new_usertype<Entity>("Entity", sol::no_constructor,
            "isValid", [](const Entity& entity) {
                return IsLuaEntityAlive(entity);
            },
            "getId", &script_api::GetEntityId,
            "getName", [](const Entity& entity) { return std::string(script_api::GetEntityName(entity)); },
            "setName", [](Entity& entity, const std::string& name) { script_api::SetEntityName(entity, String(name)); },
            "getComponents", [this](Entity entity) {
                auto result = sol::state_view(m_state).create_table();
                int index = 1;
                for (const auto& item : script_api::GetComponents(entity)) result[index++] = Binding(item);
                return result;
            },
            "getComponent", [this](Entity entity, const sol::object& type) {
                return wrapComponent(script_api::FindComponent(entity, ComponentName(type)));
            },
            "hasComponent", [](Entity entity, const sol::object& type) {
                return bool(script_api::FindComponent(entity, ComponentName(type)));
            },
            "addComponent", [this](Entity entity, const sol::object& type) {
                return wrapComponent(script_api::AddComponent(entity, ComponentName(type)));
            },
            "removeComponent", [](Entity entity, const sol::object& type) {
                return script_api::RemoveComponent(entity, ComponentName(type));
            },
            "enqueueDestroy", [](Entity entity) {
                if (script_api::IsAlive(entity) && entity.hasComponent<IDComponent>()) script_api::EnqueueDestroy(entity.uuid());
            },
            "destroy", [](const Entity& entity) {
                return script_api::DestroyEntity(entity);
            });
    }

} // namespace dodoe

#endif
