#if defined(DODOE_LUA_ENABLED)

#include "runtime/function/script/lua/lua_script_bindings.h"
#include "_generated/script/component_access.generated.h"

namespace dodoe {

    void RegisterLuaGeneratedComponents(LuaScriptBindings& bindings, sol::state_view lua) {
        lua.new_usertype<Vector2i>("Vector2i", sol::constructors<Vector2i(), Vector2i(int, int)>(),
            "x", &Vector2i::x, "y", &Vector2i::y);
        lua.new_usertype<Vector2f>("Vector2", sol::constructors<Vector2f(), Vector2f(float, float)>(),
            "x", &Vector2f::x, "y", &Vector2f::y);
        lua.new_usertype<Vector3i>("Vector3i", sol::constructors<Vector3i(), Vector3i(int, int, int)>(),
            "x", &Vector3i::x, "y", &Vector3i::y, "z", &Vector3i::z);
        lua.new_usertype<Vector3f>("Vector3", sol::constructors<Vector3f(), Vector3f(float, float, float)>(),
            "x", &Vector3f::x, "y", &Vector3f::y, "z", &Vector3f::z);
        lua.new_usertype<Vector4i>("Vector4i", sol::constructors<Vector4i(), Vector4i(int, int, int, int)>(),
            "x", &Vector4i::x, "y", &Vector4i::y, "z", &Vector4i::z, "w", &Vector4i::w);
        lua.new_usertype<Vector4f>("Vector4", sol::constructors<Vector4f(), Vector4f(float, float, float, float)>(),
            "x", &Vector4f::x, "y", &Vector4f::y, "z", &Vector4f::z, "w", &Vector4f::w);
        lua.new_usertype<Color>("Color", sol::constructors<Color(), Color(float, float, float, float)>(),
            "r", &Color::r, "g", &Color::g, "b", &Color::b, "a", &Color::a);

        sol::table components = lua.create_table();
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<AnimationDriveModeComponent>;
            auto component_type = lua.new_usertype<ComponentView>("AnimationDriveModeComponent", sol::no_constructor);
            component_type["enabled"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::AnimationDriveModeComponent_enabled::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::AnimationDriveModeComponent_enabled::Set(*component, value); }
                });
            bindings.registerComponentType<AnimationDriveModeComponent>(components, "AnimationDriveModeComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<AnimatorComponent>;
            auto component_type = lua.new_usertype<ComponentView>("AnimatorComponent", sol::no_constructor);

            component_type["speed"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::AnimatorComponent_speed::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::AnimatorComponent_speed::Set(*component, value); }
                });
            component_type["play_on_awake"] = sol::property(
                [](ComponentView& view) -> Bool {
                    auto* component = view.get();
                    return component ? Bool(script_fields::AnimatorComponent_play_on_awake::Get(*component)) : Bool{};
                },
                [](ComponentView& view, const Bool& value) {
                    if (auto* component = view.get()) { script_fields::AnimatorComponent_play_on_awake::Set(*component, value); }
                });
            bindings.registerComponentType<AnimatorComponent>(components, "AnimatorComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<AudioSourceComponent>;
            auto component_type = lua.new_usertype<ComponentView>("AudioSourceComponent", sol::no_constructor);

            component_type["volume"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::AudioSourceComponent_volume::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::AudioSourceComponent_volume::Set(*component, value); }
                });
            component_type["pitch"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::AudioSourceComponent_pitch::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::AudioSourceComponent_pitch::Set(*component, value); }
                });
            component_type["loop"] = sol::property(
                [](ComponentView& view) -> Bool {
                    auto* component = view.get();
                    return component ? Bool(script_fields::AudioSourceComponent_loop::Get(*component)) : Bool{};
                },
                [](ComponentView& view, const Bool& value) {
                    if (auto* component = view.get()) { script_fields::AudioSourceComponent_loop::Set(*component, value); }
                });
            component_type["play_on_awake"] = sol::property(
                [](ComponentView& view) -> Bool {
                    auto* component = view.get();
                    return component ? Bool(script_fields::AudioSourceComponent_play_on_awake::Get(*component)) : Bool{};
                },
                [](ComponentView& view, const Bool& value) {
                    if (auto* component = view.get()) { script_fields::AudioSourceComponent_play_on_awake::Set(*component, value); }
                });
            component_type["spatial_blend"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::AudioSourceComponent_spatial_blend::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::AudioSourceComponent_spatial_blend::Set(*component, value); }
                });
            bindings.registerComponentType<AudioSourceComponent>(components, "AudioSourceComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<BoneAttachmentComponent>;
            auto component_type = lua.new_usertype<ComponentView>("BoneAttachmentComponent", sol::no_constructor);
            component_type["bone_name"] = sol::property(
                [](ComponentView& view) -> std::string {
                    auto* component = view.get();
                    return component ? std::string(script_fields::BoneAttachmentComponent_bone_name::Get(*component)) : std::string{};
                },
                [](ComponentView& view, const std::string& value) {
                    if (auto* component = view.get()) { script_fields::BoneAttachmentComponent_bone_name::Set(*component, value); }
                });
            component_type["local_offset"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::BoneAttachmentComponent_local_offset::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::BoneAttachmentComponent_local_offset::Set(*component, value); }
                });
            component_type["follow_rotation"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::BoneAttachmentComponent_follow_rotation::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::BoneAttachmentComponent_follow_rotation::Set(*component, value); }
                });
            bindings.registerComponentType<BoneAttachmentComponent>(components, "BoneAttachmentComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<BoxColliderComponent>;
            auto component_type = lua.new_usertype<ComponentView>("BoxColliderComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::BoxColliderComponent_offset::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_offset::Set(*component, value); }
                });
            component_type["rotation"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::BoxColliderComponent_rotation::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_rotation::Set(*component, value); }
                });
            component_type["size"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::BoxColliderComponent_size::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_size::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::BoxColliderComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::BoxColliderComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::BoxColliderComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_mask::Set(*component, value); }
                });
            component_type["density"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::BoxColliderComponent_density::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_density::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::BoxColliderComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::BoxColliderComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::BoxColliderComponent_restitution::Set(*component, value); }
                });
            bindings.registerComponentType<BoxColliderComponent>(components, "BoxColliderComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<CameraComponent>;
            auto component_type = lua.new_usertype<ComponentView>("CameraComponent", sol::no_constructor);
            component_type["zoom"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CameraComponent_zoom::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CameraComponent_zoom::Set(*component, value); }
                });
            component_type["fov"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CameraComponent_fov::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CameraComponent_fov::Set(*component, value); }
                });
            component_type["near_plane"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CameraComponent_near_plane::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CameraComponent_near_plane::Set(*component, value); }
                });
            component_type["far_plane"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CameraComponent_far_plane::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CameraComponent_far_plane::Set(*component, value); }
                });
            component_type["aspect_ratio"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CameraComponent_aspect_ratio::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CameraComponent_aspect_ratio::Set(*component, value); }
                });
            component_type["background"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::CameraComponent_background::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::CameraComponent_background::Set(*component, value); }
                });
            bindings.registerComponentType<CameraComponent>(components, "CameraComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<CapsuleColliderComponent>;
            auto component_type = lua.new_usertype<ComponentView>("CapsuleColliderComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::CapsuleColliderComponent_offset::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_offset::Set(*component, value); }
                });
            component_type["rotation"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::CapsuleColliderComponent_rotation::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_rotation::Set(*component, value); }
                });
            component_type["radius"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleColliderComponent_radius::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_radius::Set(*component, value); }
                });
            component_type["half_height"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleColliderComponent_half_height::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_half_height::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::CapsuleColliderComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::CapsuleColliderComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::CapsuleColliderComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_mask::Set(*component, value); }
                });
            component_type["density"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleColliderComponent_density::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_density::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleColliderComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleColliderComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleColliderComponent_restitution::Set(*component, value); }
                });
            bindings.registerComponentType<CapsuleColliderComponent>(components, "CapsuleColliderComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<CircleRendererComponent>;
            auto component_type = lua.new_usertype<ComponentView>("CircleRendererComponent", sol::no_constructor);
            component_type["radius"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::CircleRendererComponent_radius::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::CircleRendererComponent_radius::Set(*component, value); }
                });
            component_type["color"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::CircleRendererComponent_color::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::CircleRendererComponent_color::Set(*component, value); }
                });
            component_type["segments"] = sol::property(
                [](ComponentView& view) -> UInt32 {
                    auto* component = view.get();
                    return component ? UInt32(script_fields::CircleRendererComponent_segments::Get(*component)) : UInt32{};
                },
                [](ComponentView& view, const UInt32& value) {
                    if (auto* component = view.get()) { script_fields::CircleRendererComponent_segments::Set(*component, value); }
                });
            component_type["thickness"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::CircleRendererComponent_thickness::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::CircleRendererComponent_thickness::Set(*component, value); }
                });
            bindings.registerComponentType<CircleRendererComponent>(components, "CircleRendererComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<BoxCollider2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("BoxCollider2DComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::BoxCollider2DComponent_offset::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_offset::Set(*component, value); }
                });
            component_type["size"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::BoxCollider2DComponent_size::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_size::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::BoxCollider2DComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::BoxCollider2DComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::BoxCollider2DComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_mask::Set(*component, value); }
                });
            component_type["density"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::BoxCollider2DComponent_density::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_density::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::BoxCollider2DComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::BoxCollider2DComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_restitution::Set(*component, value); }
                });
            component_type["restitution_threshold"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::BoxCollider2DComponent_restitution_threshold::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::BoxCollider2DComponent_restitution_threshold::Set(*component, value); }
                });
            bindings.registerComponentType<BoxCollider2DComponent>(components, "BoxCollider2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<CircleCollider2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("CircleCollider2DComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::CircleCollider2DComponent_offset::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_offset::Set(*component, value); }
                });
            component_type["radius"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CircleCollider2DComponent_radius::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_radius::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::CircleCollider2DComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::CircleCollider2DComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::CircleCollider2DComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_mask::Set(*component, value); }
                });
            component_type["density"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CircleCollider2DComponent_density::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_density::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CircleCollider2DComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CircleCollider2DComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_restitution::Set(*component, value); }
                });
            component_type["restitution_threshold"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CircleCollider2DComponent_restitution_threshold::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CircleCollider2DComponent_restitution_threshold::Set(*component, value); }
                });
            bindings.registerComponentType<CircleCollider2DComponent>(components, "CircleCollider2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<CapsuleCollider2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("CapsuleCollider2DComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::CapsuleCollider2DComponent_offset::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_offset::Set(*component, value); }
                });
            component_type["size"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::CapsuleCollider2DComponent_size::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_size::Set(*component, value); }
                });
            component_type["radius"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleCollider2DComponent_radius::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_radius::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::CapsuleCollider2DComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::CapsuleCollider2DComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::CapsuleCollider2DComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_mask::Set(*component, value); }
                });
            component_type["density"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleCollider2DComponent_density::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_density::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleCollider2DComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleCollider2DComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_restitution::Set(*component, value); }
                });
            component_type["restitution_threshold"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::CapsuleCollider2DComponent_restitution_threshold::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::CapsuleCollider2DComponent_restitution_threshold::Set(*component, value); }
                });
            bindings.registerComponentType<CapsuleCollider2DComponent>(components, "CapsuleCollider2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<EdgeCollider2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("EdgeCollider2DComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::EdgeCollider2DComponent_offset::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::EdgeCollider2DComponent_offset::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::EdgeCollider2DComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::EdgeCollider2DComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::EdgeCollider2DComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::EdgeCollider2DComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::EdgeCollider2DComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::EdgeCollider2DComponent_mask::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::EdgeCollider2DComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::EdgeCollider2DComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::EdgeCollider2DComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::EdgeCollider2DComponent_restitution::Set(*component, value); }
                });
            bindings.registerComponentType<EdgeCollider2DComponent>(components, "EdgeCollider2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<PolygonCollider2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("PolygonCollider2DComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::PolygonCollider2DComponent_offset::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_offset::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::PolygonCollider2DComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::PolygonCollider2DComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::PolygonCollider2DComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_mask::Set(*component, value); }
                });
            component_type["density"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::PolygonCollider2DComponent_density::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_density::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::PolygonCollider2DComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::PolygonCollider2DComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_restitution::Set(*component, value); }
                });
            component_type["restitution_threshold"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::PolygonCollider2DComponent_restitution_threshold::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::PolygonCollider2DComponent_restitution_threshold::Set(*component, value); }
                });
            bindings.registerComponentType<PolygonCollider2DComponent>(components, "PolygonCollider2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<DecalRendererComponent>;
            auto component_type = lua.new_usertype<ComponentView>("DecalRendererComponent", sol::no_constructor);

            component_type["tint"] = sol::property(
                [](ComponentView& view) -> Vector4f {
                    auto* component = view.get();
                    return component ? Vector4f(script_fields::DecalRendererComponent_tint::Get(*component)) : Vector4f{};
                },
                [](ComponentView& view, const Vector4f& value) {
                    if (auto* component = view.get()) { script_fields::DecalRendererComponent_tint::Set(*component, value); }
                });
            component_type["opacity"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::DecalRendererComponent_opacity::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::DecalRendererComponent_opacity::Set(*component, value); }
                });
            component_type["projection_depth"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::DecalRendererComponent_projection_depth::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::DecalRendererComponent_projection_depth::Set(*component, value); }
                });
            component_type["normal_fade"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::DecalRendererComponent_normal_fade::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::DecalRendererComponent_normal_fade::Set(*component, value); }
                });
            component_type["edge_fade"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::DecalRendererComponent_edge_fade::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::DecalRendererComponent_edge_fade::Set(*component, value); }
                });
            component_type["enabled"] = sol::property(
                [](ComponentView& view) -> Bool {
                    auto* component = view.get();
                    return component ? Bool(script_fields::DecalRendererComponent_enabled::Get(*component)) : Bool{};
                },
                [](ComponentView& view, const Bool& value) {
                    if (auto* component = view.get()) { script_fields::DecalRendererComponent_enabled::Set(*component, value); }
                });
            bindings.registerComponentType<DecalRendererComponent>(components, "DecalRendererComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<FoliageRendererInstance>;
            auto component_type = lua.new_usertype<ComponentView>("FoliageRendererInstance", sol::no_constructor);
            component_type["position"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::FoliageRendererInstance_position::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererInstance_position::Set(*component, value); }
                });
            component_type["rotation"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::FoliageRendererInstance_rotation::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererInstance_rotation::Set(*component, value); }
                });
            component_type["scale"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::FoliageRendererInstance_scale::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererInstance_scale::Set(*component, value); }
                });
            component_type["color_tint"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::FoliageRendererInstance_color_tint::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererInstance_color_tint::Set(*component, value); }
                });
            component_type["wind_phase"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::FoliageRendererInstance_wind_phase::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererInstance_wind_phase::Set(*component, value); }
                });
            component_type["variation"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::FoliageRendererInstance_variation::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererInstance_variation::Set(*component, value); }
                });
            bindings.registerComponentType<FoliageRendererInstance>(components, "FoliageRendererInstance");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<FoliageRendererComponent>;
            auto component_type = lua.new_usertype<ComponentView>("FoliageRendererComponent", sol::no_constructor);

            component_type["visible"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::FoliageRendererComponent_visible::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererComponent_visible::Set(*component, value); }
                });
            component_type["cast_shadow"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::FoliageRendererComponent_cast_shadow::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererComponent_cast_shadow::Set(*component, value); }
                });
            component_type["instance_bounds_extent"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::FoliageRendererComponent_instance_bounds_extent::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::FoliageRendererComponent_instance_bounds_extent::Set(*component, value); }
                });
            bindings.registerComponentType<FoliageRendererComponent>(components, "FoliageRendererComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<HierarchyComponent>;
            auto component_type = lua.new_usertype<ComponentView>("HierarchyComponent", sol::no_constructor);

            component_type["child_count"] = sol::property(
                [](ComponentView& view) -> int {
                    auto* component = view.get();
                    return component ? int(script_fields::HierarchyComponent_child_count::Get(*component)) : int{};
                },
                [](ComponentView& view, const int& value) {
                    if (auto* component = view.get()) { script_fields::HierarchyComponent_child_count::Set(*component, value); }
                });
            bindings.registerComponentType<HierarchyComponent>(components, "HierarchyComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<DistanceJoint2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("DistanceJoint2DComponent", sol::no_constructor);

            component_type["local_anchor_a"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::DistanceJoint2DComponent_local_anchor_a::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::DistanceJoint2DComponent_local_anchor_a::Set(*component, value); }
                });
            component_type["local_anchor_b"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::DistanceJoint2DComponent_local_anchor_b::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::DistanceJoint2DComponent_local_anchor_b::Set(*component, value); }
                });
            component_type["length"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::DistanceJoint2DComponent_length::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::DistanceJoint2DComponent_length::Set(*component, value); }
                });
            component_type["frequency"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::DistanceJoint2DComponent_frequency::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::DistanceJoint2DComponent_frequency::Set(*component, value); }
                });
            component_type["damping_ratio"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::DistanceJoint2DComponent_damping_ratio::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::DistanceJoint2DComponent_damping_ratio::Set(*component, value); }
                });
            bindings.registerComponentType<DistanceJoint2DComponent>(components, "DistanceJoint2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<FixedJoint2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("FixedJoint2DComponent", sol::no_constructor);

            component_type["local_anchor_a"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::FixedJoint2DComponent_local_anchor_a::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::FixedJoint2DComponent_local_anchor_a::Set(*component, value); }
                });
            component_type["local_anchor_b"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::FixedJoint2DComponent_local_anchor_b::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::FixedJoint2DComponent_local_anchor_b::Set(*component, value); }
                });
            component_type["frequency"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::FixedJoint2DComponent_frequency::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::FixedJoint2DComponent_frequency::Set(*component, value); }
                });
            component_type["damping_ratio"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::FixedJoint2DComponent_damping_ratio::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::FixedJoint2DComponent_damping_ratio::Set(*component, value); }
                });
            bindings.registerComponentType<FixedJoint2DComponent>(components, "FixedJoint2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<RevoluteJoint2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("RevoluteJoint2DComponent", sol::no_constructor);

            component_type["local_anchor_a"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::RevoluteJoint2DComponent_local_anchor_a::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_local_anchor_a::Set(*component, value); }
                });
            component_type["local_anchor_b"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::RevoluteJoint2DComponent_local_anchor_b::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_local_anchor_b::Set(*component, value); }
                });
            component_type["enable_limit"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::RevoluteJoint2DComponent_enable_limit::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_enable_limit::Set(*component, value); }
                });
            component_type["lower_angle"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RevoluteJoint2DComponent_lower_angle::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_lower_angle::Set(*component, value); }
                });
            component_type["upper_angle"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RevoluteJoint2DComponent_upper_angle::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_upper_angle::Set(*component, value); }
                });
            component_type["enable_motor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::RevoluteJoint2DComponent_enable_motor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_enable_motor::Set(*component, value); }
                });
            component_type["motor_speed"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RevoluteJoint2DComponent_motor_speed::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_motor_speed::Set(*component, value); }
                });
            component_type["max_motor_torque"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RevoluteJoint2DComponent_max_motor_torque::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RevoluteJoint2DComponent_max_motor_torque::Set(*component, value); }
                });
            bindings.registerComponentType<RevoluteJoint2DComponent>(components, "RevoluteJoint2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<SliderJoint2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("SliderJoint2DComponent", sol::no_constructor);

            component_type["local_anchor_a"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::SliderJoint2DComponent_local_anchor_a::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_local_anchor_a::Set(*component, value); }
                });
            component_type["local_anchor_b"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::SliderJoint2DComponent_local_anchor_b::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_local_anchor_b::Set(*component, value); }
                });
            component_type["axis"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::SliderJoint2DComponent_axis::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_axis::Set(*component, value); }
                });
            component_type["enable_limit"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::SliderJoint2DComponent_enable_limit::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_enable_limit::Set(*component, value); }
                });
            component_type["lower_translation"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SliderJoint2DComponent_lower_translation::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_lower_translation::Set(*component, value); }
                });
            component_type["upper_translation"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SliderJoint2DComponent_upper_translation::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_upper_translation::Set(*component, value); }
                });
            component_type["enable_motor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::SliderJoint2DComponent_enable_motor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_enable_motor::Set(*component, value); }
                });
            component_type["motor_speed"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SliderJoint2DComponent_motor_speed::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_motor_speed::Set(*component, value); }
                });
            component_type["max_motor_force"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SliderJoint2DComponent_max_motor_force::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SliderJoint2DComponent_max_motor_force::Set(*component, value); }
                });
            bindings.registerComponentType<SliderJoint2DComponent>(components, "SliderJoint2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<WheelJoint2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("WheelJoint2DComponent", sol::no_constructor);

            component_type["local_anchor_a"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::WheelJoint2DComponent_local_anchor_a::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_local_anchor_a::Set(*component, value); }
                });
            component_type["local_anchor_b"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::WheelJoint2DComponent_local_anchor_b::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_local_anchor_b::Set(*component, value); }
                });
            component_type["axis"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::WheelJoint2DComponent_axis::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_axis::Set(*component, value); }
                });
            component_type["frequency"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::WheelJoint2DComponent_frequency::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_frequency::Set(*component, value); }
                });
            component_type["damping_ratio"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::WheelJoint2DComponent_damping_ratio::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_damping_ratio::Set(*component, value); }
                });
            component_type["enable_limit"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::WheelJoint2DComponent_enable_limit::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_enable_limit::Set(*component, value); }
                });
            component_type["lower_translation"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::WheelJoint2DComponent_lower_translation::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_lower_translation::Set(*component, value); }
                });
            component_type["upper_translation"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::WheelJoint2DComponent_upper_translation::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_upper_translation::Set(*component, value); }
                });
            component_type["enable_motor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::WheelJoint2DComponent_enable_motor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_enable_motor::Set(*component, value); }
                });
            component_type["motor_speed"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::WheelJoint2DComponent_motor_speed::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_motor_speed::Set(*component, value); }
                });
            component_type["max_motor_torque"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::WheelJoint2DComponent_max_motor_torque::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::WheelJoint2DComponent_max_motor_torque::Set(*component, value); }
                });
            bindings.registerComponentType<WheelJoint2DComponent>(components, "WheelJoint2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<DirectionalLightComponent>;
            auto component_type = lua.new_usertype<ComponentView>("DirectionalLightComponent", sol::no_constructor);
            component_type["color"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::DirectionalLightComponent_color::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::DirectionalLightComponent_color::Set(*component, value); }
                });
            component_type["intensity"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::DirectionalLightComponent_intensity::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::DirectionalLightComponent_intensity::Set(*component, value); }
                });
            bindings.registerComponentType<DirectionalLightComponent>(components, "DirectionalLightComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<PointLightComponent>;
            auto component_type = lua.new_usertype<ComponentView>("PointLightComponent", sol::no_constructor);
            component_type["color"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::PointLightComponent_color::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::PointLightComponent_color::Set(*component, value); }
                });
            component_type["intensity"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::PointLightComponent_intensity::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::PointLightComponent_intensity::Set(*component, value); }
                });
            component_type["radius"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::PointLightComponent_radius::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::PointLightComponent_radius::Set(*component, value); }
                });
            component_type["range"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::PointLightComponent_range::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::PointLightComponent_range::Set(*component, value); }
                });
            bindings.registerComponentType<PointLightComponent>(components, "PointLightComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<SpotLightComponent>;
            auto component_type = lua.new_usertype<ComponentView>("SpotLightComponent", sol::no_constructor);
            component_type["color"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::SpotLightComponent_color::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::SpotLightComponent_color::Set(*component, value); }
                });
            component_type["intensity"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SpotLightComponent_intensity::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SpotLightComponent_intensity::Set(*component, value); }
                });
            component_type["radius"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SpotLightComponent_radius::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SpotLightComponent_radius::Set(*component, value); }
                });
            component_type["range"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SpotLightComponent_range::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SpotLightComponent_range::Set(*component, value); }
                });
            component_type["inner_angle"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SpotLightComponent_inner_angle::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SpotLightComponent_inner_angle::Set(*component, value); }
                });
            component_type["outer_angle"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SpotLightComponent_outer_angle::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SpotLightComponent_outer_angle::Set(*component, value); }
                });
            bindings.registerComponentType<SpotLightComponent>(components, "SpotLightComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<LineRendererComponent>;
            auto component_type = lua.new_usertype<ComponentView>("LineRendererComponent", sol::no_constructor);
            component_type["direction"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::LineRendererComponent_direction::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::LineRendererComponent_direction::Set(*component, value); }
                });
            component_type["length"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::LineRendererComponent_length::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::LineRendererComponent_length::Set(*component, value); }
                });
            component_type["thickness"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::LineRendererComponent_thickness::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::LineRendererComponent_thickness::Set(*component, value); }
                });
            component_type["color"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::LineRendererComponent_color::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::LineRendererComponent_color::Set(*component, value); }
                });
            bindings.registerComponentType<LineRendererComponent>(components, "LineRendererComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<LuaScriptComponent>;
            auto component_type = lua.new_usertype<ComponentView>("LuaScriptComponent", sol::no_constructor);
            component_type["script_path"] = sol::property(
                [](ComponentView& view) -> std::string {
                    auto* component = view.get();
                    return component ? std::string(script_fields::LuaScriptComponent_script_path::Get(*component)) : std::string{};
                },
                [](ComponentView& view, const std::string& value) {
                    if (auto* component = view.get()) { script_fields::LuaScriptComponent_script_path::Set(*component, value); }
                });
            component_type["enabled"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::LuaScriptComponent_enabled::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::LuaScriptComponent_enabled::Set(*component, value); }
                });
            bindings.registerComponentType<LuaScriptComponent>(components, "LuaScriptComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<MeshRendererComponent>;
            auto component_type = lua.new_usertype<ComponentView>("MeshRendererComponent", sol::no_constructor);

            component_type["section_index"] = sol::property(
                [](ComponentView& view) -> Int32 {
                    auto* component = view.get();
                    return component ? Int32(script_fields::MeshRendererComponent_section_index::Get(*component)) : Int32{};
                },
                [](ComponentView& view, const Int32& value) {
                    if (auto* component = view.get()) { script_fields::MeshRendererComponent_section_index::Set(*component, value); }
                });
            component_type["visible"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::MeshRendererComponent_visible::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::MeshRendererComponent_visible::Set(*component, value); }
                });
            component_type["cast_shadow"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::MeshRendererComponent_cast_shadow::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::MeshRendererComponent_cast_shadow::Set(*component, value); }
                });
            bindings.registerComponentType<MeshRendererComponent>(components, "MeshRendererComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<PrefabInstanceComponent>;
            auto component_type = lua.new_usertype<ComponentView>("PrefabInstanceComponent", sol::no_constructor);

            component_type["position"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::PrefabInstanceComponent_position::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::PrefabInstanceComponent_position::Set(*component, value); }
                });
            component_type["rotation"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::PrefabInstanceComponent_rotation::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::PrefabInstanceComponent_rotation::Set(*component, value); }
                });
            component_type["scale"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::PrefabInstanceComponent_scale::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::PrefabInstanceComponent_scale::Set(*component, value); }
                });
            component_type["overrides"] = sol::property(
                [](ComponentView& view) -> std::string {
                    auto* component = view.get();
                    return component ? std::string(script_fields::PrefabInstanceComponent_overrides::Get(*component)) : std::string{};
                },
                [](ComponentView& view, const std::string& value) {
                    if (auto* component = view.get()) { script_fields::PrefabInstanceComponent_overrides::Set(*component, value); }
                });
            bindings.registerComponentType<PrefabInstanceComponent>(components, "PrefabInstanceComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<PythonScriptComponent>;
            auto component_type = lua.new_usertype<ComponentView>("PythonScriptComponent", sol::no_constructor);
            component_type["script_path"] = sol::property(
                [](ComponentView& view) -> std::string {
                    auto* component = view.get();
                    return component ? std::string(script_fields::PythonScriptComponent_script_path::Get(*component)) : std::string{};
                },
                [](ComponentView& view, const std::string& value) {
                    if (auto* component = view.get()) { script_fields::PythonScriptComponent_script_path::Set(*component, value); }
                });
            component_type["enabled"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::PythonScriptComponent_enabled::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::PythonScriptComponent_enabled::Set(*component, value); }
                });
            bindings.registerComponentType<PythonScriptComponent>(components, "PythonScriptComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<RectRendererComponent>;
            auto component_type = lua.new_usertype<ComponentView>("RectRendererComponent", sol::no_constructor);
            component_type["size"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::RectRendererComponent_size::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::RectRendererComponent_size::Set(*component, value); }
                });
            component_type["color"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::RectRendererComponent_color::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::RectRendererComponent_color::Set(*component, value); }
                });
            component_type["thickness"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::RectRendererComponent_thickness::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::RectRendererComponent_thickness::Set(*component, value); }
                });
            bindings.registerComponentType<RectRendererComponent>(components, "RectRendererComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<Rigidbody2DComponent>;
            auto component_type = lua.new_usertype<ComponentView>("Rigidbody2DComponent", sol::no_constructor);
            component_type["gravity_scale"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::Rigidbody2DComponent_gravity_scale::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::Rigidbody2DComponent_gravity_scale::Set(*component, value); }
                });
            component_type["linear_drag"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::Rigidbody2DComponent_linear_drag::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::Rigidbody2DComponent_linear_drag::Set(*component, value); }
                });
            component_type["angular_drag"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::Rigidbody2DComponent_angular_drag::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::Rigidbody2DComponent_angular_drag::Set(*component, value); }
                });
            component_type["fixed_rotation"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::Rigidbody2DComponent_fixed_rotation::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::Rigidbody2DComponent_fixed_rotation::Set(*component, value); }
                });
            bindings.registerComponentType<Rigidbody2DComponent>(components, "Rigidbody2DComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<RigidbodyComponent>;
            auto component_type = lua.new_usertype<ComponentView>("RigidbodyComponent", sol::no_constructor);
            component_type["gravity_scale"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RigidbodyComponent_gravity_scale::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RigidbodyComponent_gravity_scale::Set(*component, value); }
                });
            component_type["linear_damping"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RigidbodyComponent_linear_damping::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RigidbodyComponent_linear_damping::Set(*component, value); }
                });
            component_type["angular_damping"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RigidbodyComponent_angular_damping::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RigidbodyComponent_angular_damping::Set(*component, value); }
                });
            component_type["mass_override"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::RigidbodyComponent_mass_override::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::RigidbodyComponent_mass_override::Set(*component, value); }
                });
            component_type["lock_rotation"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::RigidbodyComponent_lock_rotation::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::RigidbodyComponent_lock_rotation::Set(*component, value); }
                });
            component_type["is_bullet"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::RigidbodyComponent_is_bullet::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::RigidbodyComponent_is_bullet::Set(*component, value); }
                });
            component_type["enabled"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::RigidbodyComponent_enabled::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::RigidbodyComponent_enabled::Set(*component, value); }
                });
            bindings.registerComponentType<RigidbodyComponent>(components, "RigidbodyComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<SkyLightComponent>;
            auto component_type = lua.new_usertype<ComponentView>("SkyLightComponent", sol::no_constructor);

            component_type["intensity"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::SkyLightComponent_intensity::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::SkyLightComponent_intensity::Set(*component, value); }
                });
            bindings.registerComponentType<SkyLightComponent>(components, "SkyLightComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<SphereColliderComponent>;
            auto component_type = lua.new_usertype<ComponentView>("SphereColliderComponent", sol::no_constructor);
            component_type["offset"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::SphereColliderComponent_offset::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_offset::Set(*component, value); }
                });
            component_type["rotation"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::SphereColliderComponent_rotation::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_rotation::Set(*component, value); }
                });
            component_type["radius"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SphereColliderComponent_radius::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_radius::Set(*component, value); }
                });
            component_type["is_sensor"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::SphereColliderComponent_is_sensor::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_is_sensor::Set(*component, value); }
                });
            component_type["layer"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::SphereColliderComponent_layer::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_layer::Set(*component, value); }
                });
            component_type["mask"] = sol::property(
                [](ComponentView& view) -> uint32_t {
                    auto* component = view.get();
                    return component ? uint32_t(script_fields::SphereColliderComponent_mask::Get(*component)) : uint32_t{};
                },
                [](ComponentView& view, const uint32_t& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_mask::Set(*component, value); }
                });
            component_type["density"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SphereColliderComponent_density::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_density::Set(*component, value); }
                });
            component_type["friction"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SphereColliderComponent_friction::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_friction::Set(*component, value); }
                });
            component_type["restitution"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SphereColliderComponent_restitution::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SphereColliderComponent_restitution::Set(*component, value); }
                });
            bindings.registerComponentType<SphereColliderComponent>(components, "SphereColliderComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<SpriteRendererComponent>;
            auto component_type = lua.new_usertype<ComponentView>("SpriteRendererComponent", sol::no_constructor);

            component_type["flip"] = sol::property(
                [](ComponentView& view) -> bool {
                    auto* component = view.get();
                    return component ? bool(script_fields::SpriteRendererComponent_flip::Get(*component)) : bool{};
                },
                [](ComponentView& view, const bool& value) {
                    if (auto* component = view.get()) { script_fields::SpriteRendererComponent_flip::Set(*component, value); }
                });
            component_type["pivot"] = sol::property(
                [](ComponentView& view) -> Vector2f {
                    auto* component = view.get();
                    return component ? Vector2f(script_fields::SpriteRendererComponent_pivot::Get(*component)) : Vector2f{};
                },
                [](ComponentView& view, const Vector2f& value) {
                    if (auto* component = view.get()) { script_fields::SpriteRendererComponent_pivot::Set(*component, value); }
                });
            component_type["depth"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::SpriteRendererComponent_depth::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::SpriteRendererComponent_depth::Set(*component, value); }
                });
            component_type["color"] = sol::property(
                [](ComponentView& view) -> Color {
                    auto* component = view.get();
                    return component ? Color(script_fields::SpriteRendererComponent_color::Get(*component)) : Color{};
                },
                [](ComponentView& view, const Color& value) {
                    if (auto* component = view.get()) { script_fields::SpriteRendererComponent_color::Set(*component, value); }
                });
            component_type["sorting_layer"] = sol::property(
                [](ComponentView& view) -> Int32 {
                    auto* component = view.get();
                    return component ? Int32(script_fields::SpriteRendererComponent_sorting_layer::Get(*component)) : Int32{};
                },
                [](ComponentView& view, const Int32& value) {
                    if (auto* component = view.get()) { script_fields::SpriteRendererComponent_sorting_layer::Set(*component, value); }
                });
            component_type["order_in_layer"] = sol::property(
                [](ComponentView& view) -> Int32 {
                    auto* component = view.get();
                    return component ? Int32(script_fields::SpriteRendererComponent_order_in_layer::Get(*component)) : Int32{};
                },
                [](ComponentView& view, const Int32& value) {
                    if (auto* component = view.get()) { script_fields::SpriteRendererComponent_order_in_layer::Set(*component, value); }
                });
            bindings.registerComponentType<SpriteRendererComponent>(components, "SpriteRendererComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<TagComponent>;
            auto component_type = lua.new_usertype<ComponentView>("TagComponent", sol::no_constructor);
            component_type["tag"] = sol::property(
                [](ComponentView& view) -> std::string {
                    auto* component = view.get();
                    return component ? std::string(script_fields::TagComponent_tag::Get(*component)) : std::string{};
                },
                [](ComponentView& view, const std::string& value) {
                    if (auto* component = view.get()) { script_fields::TagComponent_tag::Set(*component, value); }
                });
            bindings.registerComponentType<TagComponent>(components, "TagComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<TileLayerComponent>;
            auto component_type = lua.new_usertype<ComponentView>("TileLayerComponent", sol::no_constructor);
            component_type["layer_name"] = sol::property(
                [](ComponentView& view) -> std::string {
                    auto* component = view.get();
                    return component ? std::string(script_fields::TileLayerComponent_layer_name::Get(*component)) : std::string{};
                },
                [](ComponentView& view, const std::string& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_layer_name::Set(*component, value); }
                });
            component_type["layer_width"] = sol::property(
                [](ComponentView& view) -> UInt32 {
                    auto* component = view.get();
                    return component ? UInt32(script_fields::TileLayerComponent_layer_width::Get(*component)) : UInt32{};
                },
                [](ComponentView& view, const UInt32& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_layer_width::Set(*component, value); }
                });
            component_type["layer_height"] = sol::property(
                [](ComponentView& view) -> UInt32 {
                    auto* component = view.get();
                    return component ? UInt32(script_fields::TileLayerComponent_layer_height::Get(*component)) : UInt32{};
                },
                [](ComponentView& view, const UInt32& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_layer_height::Set(*component, value); }
                });
            component_type["visible"] = sol::property(
                [](ComponentView& view) -> Bool {
                    auto* component = view.get();
                    return component ? Bool(script_fields::TileLayerComponent_visible::Get(*component)) : Bool{};
                },
                [](ComponentView& view, const Bool& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_visible::Set(*component, value); }
                });
            component_type["opacity"] = sol::property(
                [](ComponentView& view) -> float {
                    auto* component = view.get();
                    return component ? float(script_fields::TileLayerComponent_opacity::Get(*component)) : float{};
                },
                [](ComponentView& view, const float& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_opacity::Set(*component, value); }
                });
            component_type["offset_x"] = sol::property(
                [](ComponentView& view) -> Int32 {
                    auto* component = view.get();
                    return component ? Int32(script_fields::TileLayerComponent_offset_x::Get(*component)) : Int32{};
                },
                [](ComponentView& view, const Int32& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_offset_x::Set(*component, value); }
                });
            component_type["offset_y"] = sol::property(
                [](ComponentView& view) -> Int32 {
                    auto* component = view.get();
                    return component ? Int32(script_fields::TileLayerComponent_offset_y::Get(*component)) : Int32{};
                },
                [](ComponentView& view, const Int32& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_offset_y::Set(*component, value); }
                });
            component_type["sorting_layer"] = sol::property(
                [](ComponentView& view) -> Int32 {
                    auto* component = view.get();
                    return component ? Int32(script_fields::TileLayerComponent_sorting_layer::Get(*component)) : Int32{};
                },
                [](ComponentView& view, const Int32& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_sorting_layer::Set(*component, value); }
                });
            component_type["order_in_layer"] = sol::property(
                [](ComponentView& view) -> Int32 {
                    auto* component = view.get();
                    return component ? Int32(script_fields::TileLayerComponent_order_in_layer::Get(*component)) : Int32{};
                },
                [](ComponentView& view, const Int32& value) {
                    if (auto* component = view.get()) { script_fields::TileLayerComponent_order_in_layer::Set(*component, value); }
                });
            bindings.registerComponentType<TileLayerComponent>(components, "TileLayerComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<TilemapComponent>;
            auto component_type = lua.new_usertype<ComponentView>("TilemapComponent", sol::no_constructor);
            component_type["map_width"] = sol::property(
                [](ComponentView& view) -> UInt32 {
                    auto* component = view.get();
                    return component ? UInt32(script_fields::TilemapComponent_map_width::Get(*component)) : UInt32{};
                },
                [](ComponentView& view, const UInt32& value) {
                    if (auto* component = view.get()) { script_fields::TilemapComponent_map_width::Set(*component, value); }
                });
            component_type["map_height"] = sol::property(
                [](ComponentView& view) -> UInt32 {
                    auto* component = view.get();
                    return component ? UInt32(script_fields::TilemapComponent_map_height::Get(*component)) : UInt32{};
                },
                [](ComponentView& view, const UInt32& value) {
                    if (auto* component = view.get()) { script_fields::TilemapComponent_map_height::Set(*component, value); }
                });
            component_type["tile_width"] = sol::property(
                [](ComponentView& view) -> UInt32 {
                    auto* component = view.get();
                    return component ? UInt32(script_fields::TilemapComponent_tile_width::Get(*component)) : UInt32{};
                },
                [](ComponentView& view, const UInt32& value) {
                    if (auto* component = view.get()) { script_fields::TilemapComponent_tile_width::Set(*component, value); }
                });
            component_type["tile_height"] = sol::property(
                [](ComponentView& view) -> UInt32 {
                    auto* component = view.get();
                    return component ? UInt32(script_fields::TilemapComponent_tile_height::Get(*component)) : UInt32{};
                },
                [](ComponentView& view, const UInt32& value) {
                    if (auto* component = view.get()) { script_fields::TilemapComponent_tile_height::Set(*component, value); }
                });
            component_type["pixels_per_unit"] = sol::property(
                [](ComponentView& view) -> Float {
                    auto* component = view.get();
                    return component ? Float(script_fields::TilemapComponent_pixels_per_unit::Get(*component)) : Float{};
                },
                [](ComponentView& view, const Float& value) {
                    if (auto* component = view.get()) { script_fields::TilemapComponent_pixels_per_unit::Set(*component, value); }
                });
            bindings.registerComponentType<TilemapComponent>(components, "TilemapComponent");
        }
        {
            using ComponentView = LuaScriptBindings::ComponentInstance<TransformComponent>;
            auto component_type = lua.new_usertype<ComponentView>("TransformComponent", sol::no_constructor);
            component_type["position"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::TransformComponent_position::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::TransformComponent_position::Set(*component, value); }
                });
            component_type["rotation"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::TransformComponent_rotation::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::TransformComponent_rotation::Set(*component, value); }
                });
            component_type["scale"] = sol::property(
                [](ComponentView& view) -> Vector3f {
                    auto* component = view.get();
                    return component ? Vector3f(script_fields::TransformComponent_scale::Get(*component)) : Vector3f{};
                },
                [](ComponentView& view, const Vector3f& value) {
                    if (auto* component = view.get()) { script_fields::TransformComponent_scale::Set(*component, value); }
                });
            bindings.registerComponentType<TransformComponent>(components, "TransformComponent");
        }
        sol::table dodoe_api = lua["dodoe"];
        dodoe_api.set("components", components);
    }

} // namespace dodoe

#endif

