// do@Redlive

// Compile the production lookup implementation against in-memory stores. Neither
// store requires an application window, an ECS scheduler or a running CLR.
#include <algorithm>
#include <cassert>
#include <map>
#include <string>
#include <vector>

#define DODOE_API

namespace dodoe {
    using String = std::string;
    using UInt64 = unsigned long long;
    template<class T> using DynamicArray = std::vector<T>;

    struct IDComponent {};
    struct Entity {
        bool alive{true};
        template<class T> bool hasComponent() const { return alive; }
    };

    String ToString(String value) { return value; }
    namespace script_api {
        bool IsAlive(Entity entity) { return entity.alive; }
        UInt64 GetEntityId(Entity) { return 1; }
    }

    struct ComponentDB {
        bool attached{true};
        static ComponentDB& self() {
            static ComponentDB db;
            return db;
        }
        struct Entry {
            String name{"Health"};
            bool contains(Entity&) const { return self().attached; }
            bool canAdd() const { return true; }
            void* get(Entity&) const { return nullptr; }
            String (*writeJson)(void*) = nullptr;
        };
        std::vector<Entry> items{Entry{}};
        const Entry* find(const String& name) const { return name == "Health" ? &items[0] : nullptr; }
        const auto& entries() const { return items; }
        bool hasComponent(Entity&, const String&) const { return attached; }
        bool addComponent(Entity&, const String&) { attached = true; return true; }
        bool removeComponent(Entity&, const String&) { attached = false; return true; }
    };

    struct ScriptRuntime {
        int calls{};
        std::vector<String> names{"App.Health", "A.Move", "B.Move"};
        auto getManagedComponentNames(UInt64) { ++calls; return names; }
        std::map<String, int> getComponentClassUmap() { return {{"App.Magic", 0}}; }
        bool addEntityManagedComponentFromManaged(UInt64, String name) { names.push_back(name); return true; }
        bool removeEntityManagedComponentFromManaged(UInt64, String name) { return std::erase(names, name) > 0; }
        String readManagedFields(UInt64, String) { return "{}"; }
        bool patchManagedFields(UInt64, String, String) { return true; }
    };

    struct ScriptSystem {
        ScriptRuntime runtime;
        ScriptRuntime* getScriptRuntime() { return &runtime; }
    };

    ScriptSystem system_instance;
    ScriptSystem* GetScriptSystem() { return &system_instance; }
}

#include "script_component_bindings.cpp"

int main() {
    using namespace dodoe;
    using namespace dodoe::script_api;
    Entity entity;
    assert(FindComponent(entity, "Health").kind == ComponentKind::Native);
    assert(!FindComponent(Entity{false}, "Health"));
    assert(system_instance.runtime.calls == 0);
    const auto components = GetComponents(entity);
    assert(components.size() == 4 && components.front().kind == ComponentKind::Native);
    assert(RemoveComponent(entity, "Health"));
    assert(FindComponent(entity, "Health").name == "App.Health");
    assert(!FindComponent(entity, "Move"));
    assert(FindComponent(entity, "B.Move").kind == ComponentKind::Managed);
    auto magic = AddComponent(entity, "Magic");
    assert(magic && magic.isValid() && magic.name == "App.Magic");
    assert(RemoveComponent(entity, "Magic") && !magic.isValid());
    assert(AddComponent(entity, "Health").kind == ComponentKind::Native);
}
