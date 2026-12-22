// do@Redlive

#ifdef DODOE_PYTHON_ENABLED

#include "py_bindings.h"

#include "runtime/function/script/api/script_component_bindings.h"
#include "runtime/core/context/system_context.h"
#include "runtime/function/world/entity.h"
#include "runtime/function/world/entity_requests.h"
#include "runtime/function/world/components.h"
#include "runtime/function/world/scene.h"
#include "runtime/function/world/world.h"
#include "runtime/function/world/systems/physics2d_run_sys.h"
#include "runtime/core/utils/common.h"

namespace dodoe::py_bindings {

    static std::unordered_map<String, ComponentWrapper> s_component_wrappers;

    void RegisterComponentWrapper(const String& name, ComponentWrapper wrap) {
        s_component_wrappers.insert_or_assign(name, wrap);
    }

    static py::object WrapComponent(script_api::ComponentBinding binding) {
        if (!binding) return py::none();
        if (binding.kind == script_api::ComponentKind::Native) {
            auto it = s_component_wrappers.find(binding.name);
            if (it != s_component_wrappers.end()) return it->second(binding.entity);
        }
        return py::cast(std::move(binding));
    }

    static String ComponentName(const py::object& type) {
        return py::isinstance<ComponentType>(type) ? type.cast<ComponentType>().name : type.cast<String>();
    }

    static void SetEntityParent(Entity child, Entity parent) {
        if (!child.valid() || child == parent) return;
        if (!child.hasComponent<HierarchyComponent>()) child.addComponent<HierarchyComponent>();
        auto& child_hierarchy = child.getComponent<HierarchyComponent>();
        Entity old_parent = child_hierarchy.parent;
        if (old_parent.valid() && old_parent.hasComponent<HierarchyComponent>()) {
            auto& old_children = old_parent.getComponent<HierarchyComponent>().children;
            old_children.erase(std::remove(old_children.begin(), old_children.end(), child), old_children.end());
            old_parent.getComponent<HierarchyComponent>().child_count = static_cast<int>(old_children.size());
        }
        if (!parent.valid()) {
            child_hierarchy.parent = Entity::NullEntity();
            child_hierarchy.parent_uuid = UUID{};
            child_hierarchy.dirty = true;
            return;
        }
        if (!parent.hasComponent<HierarchyComponent>()) parent.addComponent<HierarchyComponent>();
        child_hierarchy.parent = parent;
        child_hierarchy.parent_uuid = parent.uuid();
        child_hierarchy.dirty = true;
        auto& parent_hierarchy = parent.getComponent<HierarchyComponent>();
        if (std::find(parent_hierarchy.children.begin(), parent_hierarchy.children.end(), child) == parent_hierarchy.children.end()) {
            parent_hierarchy.children.push_back(child);
        }
        parent_hierarchy.child_count = static_cast<int>(parent_hierarchy.children.size());
        parent_hierarchy.dirty = true;
    }

    static Physics2DRunSystem* EntityPhysics2D() {
        World* world = GetWorld();
        return world ? world->findRuntimeSystem<Physics2DRunSystem>() : nullptr;
    }

    static void BindColor(py::module_& m) {
        py::class_<Color>(m, "Color")
            .def(py::init<>())
            .def(py::init<float, float, float, float>(), py::arg("r") = 1.0f, py::arg("g") = 1.0f, py::arg("b") = 1.0f, py::arg("a") = 1.0f)
            .def_readwrite("r", &Color::r)
            .def_readwrite("g", &Color::g)
            .def_readwrite("b", &Color::b)
            .def_readwrite("a", &Color::a)
            .def("convertToVec4", &Color::to_vec4)
            .def_static("createWhite", &Color::white)
            .def_static("createBlack", &Color::black)
            .def_static("createRed", &Color::red)
            .def_static("createGreen", &Color::green)
            .def_static("createBlue", &Color::blue)
            .def_static("createGray", &Color::gray);
    }

    static void BindEntity(py::module_& m) {
        py::class_<Entity>(m, "Entity")
            .def(py::init<>())
            .def("isValid", &script_api::IsAlive)
            .def("getName", &script_api::GetEntityName)
            .def("setName", &script_api::SetEntityName)
            .def("getId", &script_api::GetEntityId)
            .def_property_readonly("valid", &script_api::IsAlive)
            .def_property_readonly("id", &script_api::GetEntityId)
            .def_property_readonly("uuid", &script_api::GetEntityId)
            .def_property("name", &script_api::GetEntityName, &script_api::SetEntityName)
            .def_property("activeSelf",
                [](const Entity& self) { return self.activeSelf(); },
                [](Entity& self, Bool value) { self.setActive(value); })
            .def_property_readonly("activeInHierarchy", [](const Entity& self) { return self.activeInHierarchy(); })
            .def_property_readonly("scene", [](Entity& self) -> py::object {
                Scene* scene = self.getScene();
                if (!scene) return py::none();
                return py::cast(scene, py::return_value_policy::reference);
            })
            .def_property("parent",
                [](Entity& self) -> py::object {
                    if (!self.hasComponent<HierarchyComponent>()) return py::none();
                    Entity parent = self.getComponent<HierarchyComponent>().parent;
                    if (!parent.valid()) return py::none();
                    return py::cast(parent);
                },
                [](Entity& self, py::object value) {
                    if (value.is_none()) {
                        SetEntityParent(self, Entity());
                    } else {
                        SetEntityParent(self, value.cast<Entity>());
                    }
                })
            .def("setParent", [](Entity& self, py::object value) {
                if (value.is_none()) {
                    SetEntityParent(self, Entity());
                } else {
                    SetEntityParent(self, value.cast<Entity>());
                }
            })
            .def_property_readonly("children", [](Entity& self) {
                py::list result;
                if (self.hasComponent<HierarchyComponent>()) {
                    for (Entity child : self.getComponent<HierarchyComponent>().children) {
                        if (child.valid()) result.append(py::cast(child));
                    }
                }
                return result;
            })
            .def_property_readonly("childCount", [](const Entity& self) {
                if (!self.hasComponent<HierarchyComponent>()) return 0;
                return static_cast<int>(self.getComponent<HierarchyComponent>().children.size());
            })
            .def("getComponents", [](Entity self) {
                py::list result;
                for (const auto& binding : script_api::GetComponents(self)) result.append(py::cast(binding));
                return result;
            })
            .def("addComponent", [](Entity self, const py::object& type) {
                return WrapComponent(script_api::AddComponent(self, ComponentName(type)));
            })
            .def("getComponent", [](Entity self, const py::object& type) {
                return WrapComponent(script_api::FindComponent(self, ComponentName(type)));
            })
            .def("hasComponent", [](Entity self, const py::object& type) {
                return bool(script_api::FindComponent(self, ComponentName(type)));
            })
            .def("removeComponent", [](Entity self, const py::object& type) {
                return script_api::RemoveComponent(self, ComponentName(type));
            })
            .def("destroy", [](Entity& self) {
                return script_api::DestroyEntity(self);
            })
            .def("enqueueDestroy", [](Entity& self) {
                if (script_api::IsAlive(self) && self.hasComponent<IDComponent>()) script_api::EnqueueDestroy(self.uuid());
            })
            .def("setLinearVelocity", [](Entity& self, const Vector2f& velocity) {
                setVelocity2d(self, velocity);
            })
            .def("getLinearVelocity", [](Entity& self) {
                Physics2DRunSystem* physics = EntityPhysics2D();
                Scene* scene = self.getScene();
                if (!physics || !scene) return Vector2f(0.0f);
                return physics->getBodyLinearVelocity(scene->registry(), self);
            })
            .def("getBodyPosition", [](Entity& self) {
                Physics2DRunSystem* physics = EntityPhysics2D();
                Scene* scene = self.getScene();
                if (!physics || !scene) return Vector2f(0.0f);
                return physics->getBodyPosition(scene->registry(), self);
            })
            .def("movePosition", [](Entity& self, const Vector2f& position) {
                Physics2DRunSystem* physics = EntityPhysics2D();
                Scene* scene = self.getScene();
                if (physics && scene) physics->moveBodyPosition(scene->registry(), self, position);
            })
            .def("applyForceToCenter", [](Entity& self, const Vector2f& force, const Bool wake) {
                (void)wake;
                applyForce2d(self, force);
            }, py::arg("force"), py::arg("wake") = true)
            .def("applyLinearImpulseToCenter", [](Entity& self, const Vector2f& impulse, const Bool wake) {
                (void)wake;
                applyImpulse2d(self, impulse);
            }, py::arg("impulse"), py::arg("wake") = true)
            .def("setVelocity", [](Entity& self, const Vector3f& velocity) {
                setVelocity3d(self, velocity);
            })
            .def("applyForce", [](Entity& self, const Vector3f& force) {
                applyForce3d(self, force);
            })
            .def("applyImpulse", [](Entity& self, const Vector3f& impulse) {
                applyImpulse3d(self, impulse);
            })
            .def("teleport", [](Entity& self, const Vector3f& position, const Quaternion& rotation) {
                teleportEntity(self, position, rotation);
            }, py::arg("position"), py::arg("rotation") = Quaternion(1.0f, 0.0f, 0.0f, 0.0f))
            .def("__bool__", [](const Entity& self) { return self.valid(); })
            .def("__eq__", [](const Entity& a, const Entity& b) { return a == b; });
    }

    void RegisterEntity(py::module_& m) {
        using Binding = script_api::ComponentBinding;
        py::class_<Binding>(m, "ComponentBinding")
            .def_readonly("name", &Binding::name)
            .def_property_readonly("managed", [](const Binding& b) { return b.kind == script_api::ComponentKind::Managed; })
            .def("isValid", &Binding::isValid)
            .def("getFieldsJson", &Binding::getFieldsJson)
            .def("setFieldsJson", &Binding::setFieldsJson);
        py::class_<ComponentType>(m, "ComponentType")
            .def_readonly("name", &ComponentType::name);
        m.def_submodule("components");
        BindColor(m);
        py::enum_<Rigidbody2DComponent::BodyType>(m, "RigidbodyBodyType")
            .value("Static", Rigidbody2DComponent::BodyType::Static)
            .value("Dynamic", Rigidbody2DComponent::BodyType::Dynamic)
            .value("Kinematic", Rigidbody2DComponent::BodyType::Kinematic)
            .export_values();
        py::enum_<RigidbodyComponent::BodyType>(m, "Rigidbody3DBodyType")
            .value("Static", RigidbodyComponent::BodyType::Static)
            .value("Dynamic", RigidbodyComponent::BodyType::Dynamic)
            .value("Kinematic", RigidbodyComponent::BodyType::Kinematic)
            .export_values();
        BindEntity(m);
    }

} // namespace dodoe::py_bindings

#endif // DODOE_PYTHON_ENABLED
