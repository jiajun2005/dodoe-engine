// do@Redlive

#include "lua_script_bindings.h"

#if defined(DODOE_LUA_ENABLED)

#include "runtime/core/context/system_context.h"
#include "runtime/function/script/api/time_api.h"
#include <sol/sol.hpp>

namespace dodoe {

    static TimeSystem* ResolveLuaTimeSystem(const LuaTimeSystemHandle& handle) {
        TimeSystem* time = GetTimeSystem();
        return time && handle.time == time ? time : nullptr;
    }

    void LuaScriptBindings::registerTimeBindings(sol::state_view lua, sol::table dodoe_api) {
        lua.new_usertype<LuaTimeSystemHandle>("TimeSystem", sol::no_constructor,
            "isValid", [](const LuaTimeSystemHandle& self) {
                return ResolveLuaTimeSystem(self) != nullptr;
            },
            "getDeltaTime", [](const LuaTimeSystemHandle& self) {
                return script_api::getDeltaTime(ResolveLuaTimeSystem(self));
            },
            "getUnscaledDeltaTime", [](const LuaTimeSystemHandle& self) {
                return script_api::getUnscaledDeltaTime(ResolveLuaTimeSystem(self));
            },
            "getCurrentTime", [](const LuaTimeSystemHandle& self) {
                return script_api::getCurrentTime(ResolveLuaTimeSystem(self));
            },
            "getTimeScale", [](const LuaTimeSystemHandle& self) {
                return script_api::getTimeScale(ResolveLuaTimeSystem(self));
            },
            "setTimeScale", [](const LuaTimeSystemHandle& self, float scale) {
                script_api::setTimeScale(ResolveLuaTimeSystem(self), scale);
            },
            "getTargetFps", [](const LuaTimeSystemHandle& self) {
                return script_api::getTargetFps(ResolveLuaTimeSystem(self));
            },
            "setTargetFps", [](const LuaTimeSystemHandle& self, int fps) {
                script_api::setTargetFps(ResolveLuaTimeSystem(self), fps);
            },
            "getFps", [](const LuaTimeSystemHandle& self) {
                return script_api::getFps(ResolveLuaTimeSystem(self));
            },
            "getSteadyTimeMs", []() {
                return TimeSystem::GetSteadyTimeMs();
            },
            "getSteadyTimeUs", []() {
                return TimeSystem::GetSteadyTimeUs();
            });

        dodoe_api.set_function("getTimeSystem", [lua]() -> sol::object {
            TimeSystem* time = GetTimeSystem();
            if (!time) return sol::make_object(lua, sol::lua_nil);
            return sol::make_object(lua, LuaTimeSystemHandle{time});
        });
    }

} // namespace dodoe

#endif
