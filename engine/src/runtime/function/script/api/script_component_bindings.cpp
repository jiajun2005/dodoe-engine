// do@Redlive

#include "script_component_bindings.h"

#include "runtime/core/meta/component_db.h"
#include "runtime/function/script/script_system.h"
#include "runtime/function/script/script_runtime.h"

namespace dodoe::script_api {

    namespace {
        ScriptRuntime* ManagedRuntime() {
            auto* system = GetScriptSystem();
            return system ? system->getScriptRuntime() : nullptr;
        }

        bool CanQuery(const Entity& entity) {
            return IsAlive(entity) && entity.hasComponent<IDComponent>();
        }

        // A qualified name is exact. Short names must be unambiguous.
        String ResolveManagedName(const DynamicArray<String>& names, const String& requested) {
            String match;
            bool ambiguous = false;
            for (const auto& name : names) {
                if (name == requested) return name;
                const auto dot = name.rfind('.');
                if (dot == String::npos || name.substr(dot + 1) != requested) continue;
                if (!match.empty()) ambiguous = true;
                match = name;
            }
            return ambiguous ? String{} : match;
        }
    }

    ComponentBinding FindComponent(Entity entity, const String& name) {
        if (name.empty() || !CanQuery(entity)) return {};
        const auto* entry = ComponentDB::self().find(name);
        if (entry && entry->contains(entity)) return {entity, entry->name, ComponentKind::Native};
        if (auto* runtime = ManagedRuntime()) {
            const auto full = ResolveManagedName(runtime->getManagedComponentNames(GetEntityId(entity)), name);
            if (!full.empty()) return {entity, full, ComponentKind::Managed};
        }
        return {};
    }

    DynamicArray<ComponentBinding> GetComponents(Entity entity) {
        DynamicArray<ComponentBinding> result;
        if (!CanQuery(entity)) return result;
        for (const auto& entry : ComponentDB::self().entries()) {
            if (entry.contains(entity)) result.push_back({entity, entry.name, ComponentKind::Native});
        }
        if (auto* runtime = ManagedRuntime()) {
            for (const auto& name : runtime->getManagedComponentNames(GetEntityId(entity)))
                result.push_back({entity, name, ComponentKind::Managed});
        }
        return result;
    }

    ComponentBinding AddComponent(Entity entity, const String& name) {
        if (name.empty() || !CanQuery(entity)) return {};
        auto& db = ComponentDB::self();
        if (const auto* entry = db.find(name)) {
            if (!entry->contains(entity) && !db.addComponent(entity, name)) return {};
            return entry->contains(entity) ? ComponentBinding{entity, entry->name, ComponentKind::Native}
                                           : ComponentBinding{};
        }
        auto* runtime = ManagedRuntime();
        if (!runtime) return {};
        if (auto existing = FindComponent(entity, name)) return existing;
        DynamicArray<String> names;
        for (const auto& item : runtime->getComponentClassUmap()) names.push_back(item.first);
        const auto full = ResolveManagedName(names, name);
        if (full.empty() || !runtime->addEntityManagedComponentFromManaged(GetEntityId(entity), full)) return {};
        return FindComponent(entity, full);
    }

    bool RemoveComponent(Entity entity, const String& name) {
        const auto binding = FindComponent(entity, name);
        if (binding.kind == ComponentKind::Native) {
            const auto* entry = ComponentDB::self().find(binding.name);
            return entry && entry->canAdd() && ComponentDB::self().removeComponent(entity, binding.name);
        }
        if (binding.kind != ComponentKind::Managed) return false;
        auto* runtime = ManagedRuntime();
        return runtime && runtime->removeEntityManagedComponentFromManaged(GetEntityId(entity), binding.name);
    }

    bool ComponentBinding::isValid() const {
        if (!CanQuery(entity)) return false;
        if (kind == ComponentKind::Native) {
            Entity current = entity;
            return ComponentDB::self().hasComponent(current, name);
        }
        auto* runtime = ManagedRuntime();
        if (kind != ComponentKind::Managed || !runtime) return false;
        for (const auto& full : runtime->getManagedComponentNames(GetEntityId(entity)))
            if (full == name) return true;
        return false;
    }

    String ComponentBinding::getFieldsJson() const {
        if (!isValid()) return {};
        if (kind == ComponentKind::Native) {
            const auto* entry = ComponentDB::self().find(name);
            Entity current = entity;
            void* ptr = entry->get(current);
            return ptr && entry->writeJson ? ToString(entry->writeJson(ptr)) : String("{}");
        }
        return ManagedRuntime()->readManagedFields(GetEntityId(entity), name);
    }

    bool ComponentBinding::setFieldsJson(const String& fields) const {
        // Native writes must use typed accessors so component setters run.
        if (kind != ComponentKind::Managed || !isValid()) return false;
        return ManagedRuntime()->patchManagedFields(GetEntityId(entity), name, fields);
    }

} // namespace dodoe::script_api
