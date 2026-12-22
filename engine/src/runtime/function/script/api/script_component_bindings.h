// do@Redlive

#pragma once

#include "runtime/function/script/api/script_scene_bindings.h"
#include "runtime/core/utils/json.h"

namespace dodoe::script_api {

    enum class ComponentKind { Missing, Native, Managed };

    // Store identity only. A component pointer or CLR object may expire between script calls.
    struct DODOE_API ComponentBinding {
        Entity entity{};
        String name{};
        ComponentKind kind{ComponentKind::Missing};

        explicit operator bool() const { return kind != ComponentKind::Missing; }
        bool isValid() const;
        String getFieldsJson() const;
        bool setFieldsJson(const String& fields) const;
    };

    DODOE_API ComponentBinding FindComponent(Entity entity, const String& name);
    DODOE_API DynamicArray<ComponentBinding> GetComponents(Entity entity);
    DODOE_API ComponentBinding AddComponent(Entity entity, const String& name);
    DODOE_API bool RemoveComponent(Entity entity, const String& name);

} // namespace dodoe::script_api
