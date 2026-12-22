// do@Redlive

#pragma once

#include "runtime/function/world/components.h"

namespace dodoe::script_fields {
    struct AnimationDriveModeComponent_enabled {
        using Value = bool;
        static decltype(auto) Get(AnimationDriveModeComponent& component) {
            return (component.enabled);
        }
        static void Set(AnimationDriveModeComponent& component, const Value& value) {
            component.enabled = value;
        }
    };

    struct AnimatorComponent_speed {
        using Value = Float;
        static decltype(auto) Get(AnimatorComponent& component) {
            return (component.speed);
        }
        static void Set(AnimatorComponent& component, const Value& value) {
            component.speed = value;
        }
    };
    struct AnimatorComponent_play_on_awake {
        using Value = Bool;
        static decltype(auto) Get(AnimatorComponent& component) {
            return (component.play_on_awake);
        }
        static void Set(AnimatorComponent& component, const Value& value) {
            component.play_on_awake = value;
        }
    };

    struct AudioSourceComponent_volume {
        using Value = Float;
        static decltype(auto) Get(AudioSourceComponent& component) {
            return (component.volume);
        }
        static void Set(AudioSourceComponent& component, const Value& value) {
            component.setVolume(value);
        }
    };
    struct AudioSourceComponent_pitch {
        using Value = Float;
        static decltype(auto) Get(AudioSourceComponent& component) {
            return (component.pitch);
        }
        static void Set(AudioSourceComponent& component, const Value& value) {
            component.setPitch(value);
        }
    };
    struct AudioSourceComponent_loop {
        using Value = Bool;
        static decltype(auto) Get(AudioSourceComponent& component) {
            return (component.loop);
        }
        static void Set(AudioSourceComponent& component, const Value& value) {
            component.setLoop(value);
        }
    };
    struct AudioSourceComponent_play_on_awake {
        using Value = Bool;
        static decltype(auto) Get(AudioSourceComponent& component) {
            return (component.play_on_awake);
        }
        static void Set(AudioSourceComponent& component, const Value& value) {
            component.play_on_awake = value;
        }
    };
    struct AudioSourceComponent_spatial_blend {
        using Value = Float;
        static decltype(auto) Get(AudioSourceComponent& component) {
            return (component.spatial_blend);
        }
        static void Set(AudioSourceComponent& component, const Value& value) {
            component.setSpatialBlend(value);
        }
    };
    struct BoneAttachmentComponent_bone_name {
        using Value = String;
        static decltype(auto) Get(BoneAttachmentComponent& component) {
            return (component.bone_name);
        }
        static void Set(BoneAttachmentComponent& component, const Value& value) {
            component.bone_name = value;
        }
    };
    struct BoneAttachmentComponent_local_offset {
        using Value = Vector3f;
        static decltype(auto) Get(BoneAttachmentComponent& component) {
            return (component.local_offset);
        }
        static void Set(BoneAttachmentComponent& component, const Value& value) {
            component.local_offset = value;
        }
    };
    struct BoneAttachmentComponent_follow_rotation {
        using Value = bool;
        static decltype(auto) Get(BoneAttachmentComponent& component) {
            return (component.follow_rotation);
        }
        static void Set(BoneAttachmentComponent& component, const Value& value) {
            component.follow_rotation = value;
        }
    };
    struct BoxColliderComponent_offset {
        using Value = Vector3f;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.offset);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct BoxColliderComponent_rotation {
        using Value = Vector3f;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.rotation);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.rotation = value;
        }
    };
    struct BoxColliderComponent_size {
        using Value = Vector3f;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.size);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.size = value;
        }
    };
    struct BoxColliderComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.is_sensor);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct BoxColliderComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.layer);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct BoxColliderComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.mask);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct BoxColliderComponent_density {
        using Value = float;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.density);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.density = value;
        }
    };
    struct BoxColliderComponent_friction {
        using Value = float;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.friction);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct BoxColliderComponent_restitution {
        using Value = float;
        static decltype(auto) Get(BoxColliderComponent& component) {
            return (component.restitution);
        }
        static void Set(BoxColliderComponent& component, const Value& value) {
            component.restitution = value;
        }
    };
    struct CameraComponent_zoom {
        using Value = float;
        static decltype(auto) Get(CameraComponent& component) {
            return (component.zoom);
        }
        static void Set(CameraComponent& component, const Value& value) {
            component.setZoom(value);
        }
    };
    struct CameraComponent_fov {
        using Value = float;
        static decltype(auto) Get(CameraComponent& component) {
            return (component.fov);
        }
        static void Set(CameraComponent& component, const Value& value) {
            component.fov = value;
        }
    };
    struct CameraComponent_near_plane {
        using Value = float;
        static decltype(auto) Get(CameraComponent& component) {
            return (component.near_plane);
        }
        static void Set(CameraComponent& component, const Value& value) {
            component.near_plane = value;
        }
    };
    struct CameraComponent_far_plane {
        using Value = float;
        static decltype(auto) Get(CameraComponent& component) {
            return (component.far_plane);
        }
        static void Set(CameraComponent& component, const Value& value) {
            component.far_plane = value;
        }
    };
    struct CameraComponent_aspect_ratio {
        using Value = float;
        static decltype(auto) Get(CameraComponent& component) {
            return (component.aspect_ratio);
        }
        static void Set(CameraComponent& component, const Value& value) {
            component.aspect_ratio = value;
        }
    };
    struct CameraComponent_background {
        using Value = Color;
        static decltype(auto) Get(CameraComponent& component) {
            return (component.background);
        }
        static void Set(CameraComponent& component, const Value& value) {
            component.background = value;
        }
    };
    struct CapsuleColliderComponent_offset {
        using Value = Vector3f;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.offset);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct CapsuleColliderComponent_rotation {
        using Value = Vector3f;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.rotation);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.rotation = value;
        }
    };
    struct CapsuleColliderComponent_radius {
        using Value = float;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.radius);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.radius = value;
        }
    };
    struct CapsuleColliderComponent_half_height {
        using Value = float;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.half_height);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.half_height = value;
        }
    };
    struct CapsuleColliderComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.is_sensor);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct CapsuleColliderComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.layer);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct CapsuleColliderComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.mask);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct CapsuleColliderComponent_density {
        using Value = float;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.density);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.density = value;
        }
    };
    struct CapsuleColliderComponent_friction {
        using Value = float;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.friction);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct CapsuleColliderComponent_restitution {
        using Value = float;
        static decltype(auto) Get(CapsuleColliderComponent& component) {
            return (component.restitution);
        }
        static void Set(CapsuleColliderComponent& component, const Value& value) {
            component.restitution = value;
        }
    };
    struct CircleRendererComponent_radius {
        using Value = Float;
        static decltype(auto) Get(CircleRendererComponent& component) {
            return (component.radius);
        }
        static void Set(CircleRendererComponent& component, const Value& value) {
            component.radius = value;
        }
    };
    struct CircleRendererComponent_color {
        using Value = Color;
        static decltype(auto) Get(CircleRendererComponent& component) {
            return (component.color);
        }
        static void Set(CircleRendererComponent& component, const Value& value) {
            component.color = value;
        }
    };
    struct CircleRendererComponent_segments {
        using Value = UInt32;
        static decltype(auto) Get(CircleRendererComponent& component) {
            return (component.segments);
        }
        static void Set(CircleRendererComponent& component, const Value& value) {
            component.segments = value;
        }
    };
    struct CircleRendererComponent_thickness {
        using Value = Float;
        static decltype(auto) Get(CircleRendererComponent& component) {
            return (component.thickness);
        }
        static void Set(CircleRendererComponent& component, const Value& value) {
            component.thickness = value;
        }
    };
    struct BoxCollider2DComponent_offset {
        using Value = Vector2f;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.offset);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct BoxCollider2DComponent_size {
        using Value = Vector2f;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.size);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.size = value;
        }
    };
    struct BoxCollider2DComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.is_sensor);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct BoxCollider2DComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.layer);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct BoxCollider2DComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.mask);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct BoxCollider2DComponent_density {
        using Value = float;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.density);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.density = value;
        }
    };
    struct BoxCollider2DComponent_friction {
        using Value = float;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.friction);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct BoxCollider2DComponent_restitution {
        using Value = float;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.restitution);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.restitution = value;
        }
    };
    struct BoxCollider2DComponent_restitution_threshold {
        using Value = float;
        static decltype(auto) Get(BoxCollider2DComponent& component) {
            return (component.restitution_threshold);
        }
        static void Set(BoxCollider2DComponent& component, const Value& value) {
            component.restitution_threshold = value;
        }
    };
    struct CircleCollider2DComponent_offset {
        using Value = Vector2f;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.offset);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct CircleCollider2DComponent_radius {
        using Value = float;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.radius);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.radius = value;
        }
    };
    struct CircleCollider2DComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.is_sensor);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct CircleCollider2DComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.layer);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct CircleCollider2DComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.mask);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct CircleCollider2DComponent_density {
        using Value = float;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.density);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.density = value;
        }
    };
    struct CircleCollider2DComponent_friction {
        using Value = float;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.friction);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct CircleCollider2DComponent_restitution {
        using Value = float;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.restitution);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.restitution = value;
        }
    };
    struct CircleCollider2DComponent_restitution_threshold {
        using Value = float;
        static decltype(auto) Get(CircleCollider2DComponent& component) {
            return (component.restitution_threshold);
        }
        static void Set(CircleCollider2DComponent& component, const Value& value) {
            component.restitution_threshold = value;
        }
    };
    struct CapsuleCollider2DComponent_offset {
        using Value = Vector2f;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.offset);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct CapsuleCollider2DComponent_size {
        using Value = Vector2f;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.size);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.size = value;
        }
    };
    struct CapsuleCollider2DComponent_radius {
        using Value = float;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.radius);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.radius = value;
        }
    };
    struct CapsuleCollider2DComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.is_sensor);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct CapsuleCollider2DComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.layer);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct CapsuleCollider2DComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.mask);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct CapsuleCollider2DComponent_density {
        using Value = float;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.density);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.density = value;
        }
    };
    struct CapsuleCollider2DComponent_friction {
        using Value = float;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.friction);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct CapsuleCollider2DComponent_restitution {
        using Value = float;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.restitution);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.restitution = value;
        }
    };
    struct CapsuleCollider2DComponent_restitution_threshold {
        using Value = float;
        static decltype(auto) Get(CapsuleCollider2DComponent& component) {
            return (component.restitution_threshold);
        }
        static void Set(CapsuleCollider2DComponent& component, const Value& value) {
            component.restitution_threshold = value;
        }
    };
    struct EdgeCollider2DComponent_offset {
        using Value = Vector2f;
        static decltype(auto) Get(EdgeCollider2DComponent& component) {
            return (component.offset);
        }
        static void Set(EdgeCollider2DComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct EdgeCollider2DComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(EdgeCollider2DComponent& component) {
            return (component.is_sensor);
        }
        static void Set(EdgeCollider2DComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct EdgeCollider2DComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(EdgeCollider2DComponent& component) {
            return (component.layer);
        }
        static void Set(EdgeCollider2DComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct EdgeCollider2DComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(EdgeCollider2DComponent& component) {
            return (component.mask);
        }
        static void Set(EdgeCollider2DComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct EdgeCollider2DComponent_friction {
        using Value = float;
        static decltype(auto) Get(EdgeCollider2DComponent& component) {
            return (component.friction);
        }
        static void Set(EdgeCollider2DComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct EdgeCollider2DComponent_restitution {
        using Value = float;
        static decltype(auto) Get(EdgeCollider2DComponent& component) {
            return (component.restitution);
        }
        static void Set(EdgeCollider2DComponent& component, const Value& value) {
            component.restitution = value;
        }
    };
    struct PolygonCollider2DComponent_offset {
        using Value = Vector2f;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.offset);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct PolygonCollider2DComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.is_sensor);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct PolygonCollider2DComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.layer);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct PolygonCollider2DComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.mask);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct PolygonCollider2DComponent_density {
        using Value = float;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.density);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.density = value;
        }
    };
    struct PolygonCollider2DComponent_friction {
        using Value = float;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.friction);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct PolygonCollider2DComponent_restitution {
        using Value = float;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.restitution);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.restitution = value;
        }
    };
    struct PolygonCollider2DComponent_restitution_threshold {
        using Value = float;
        static decltype(auto) Get(PolygonCollider2DComponent& component) {
            return (component.restitution_threshold);
        }
        static void Set(PolygonCollider2DComponent& component, const Value& value) {
            component.restitution_threshold = value;
        }
    };

    struct DecalRendererComponent_tint {
        using Value = Vector4f;
        static decltype(auto) Get(DecalRendererComponent& component) {
            return (component.tint);
        }
        static void Set(DecalRendererComponent& component, const Value& value) {
            component.tint = value;
        }
    };
    struct DecalRendererComponent_opacity {
        using Value = Float;
        static decltype(auto) Get(DecalRendererComponent& component) {
            return (component.opacity);
        }
        static void Set(DecalRendererComponent& component, const Value& value) {
            component.opacity = value;
        }
    };
    struct DecalRendererComponent_projection_depth {
        using Value = Float;
        static decltype(auto) Get(DecalRendererComponent& component) {
            return (component.projection_depth);
        }
        static void Set(DecalRendererComponent& component, const Value& value) {
            component.projection_depth = value;
        }
    };
    struct DecalRendererComponent_normal_fade {
        using Value = Float;
        static decltype(auto) Get(DecalRendererComponent& component) {
            return (component.normal_fade);
        }
        static void Set(DecalRendererComponent& component, const Value& value) {
            component.normal_fade = value;
        }
    };
    struct DecalRendererComponent_edge_fade {
        using Value = Float;
        static decltype(auto) Get(DecalRendererComponent& component) {
            return (component.edge_fade);
        }
        static void Set(DecalRendererComponent& component, const Value& value) {
            component.edge_fade = value;
        }
    };
    struct DecalRendererComponent_enabled {
        using Value = Bool;
        static decltype(auto) Get(DecalRendererComponent& component) {
            return (component.enabled);
        }
        static void Set(DecalRendererComponent& component, const Value& value) {
            component.enabled = value;
        }
    };
    struct FoliageRendererInstance_position {
        using Value = Vector3f;
        static decltype(auto) Get(FoliageRendererInstance& component) {
            return (component.position);
        }
        static void Set(FoliageRendererInstance& component, const Value& value) {
            component.position = value;
        }
    };
    struct FoliageRendererInstance_rotation {
        using Value = Vector3f;
        static decltype(auto) Get(FoliageRendererInstance& component) {
            return (component.rotation);
        }
        static void Set(FoliageRendererInstance& component, const Value& value) {
            component.rotation = value;
        }
    };
    struct FoliageRendererInstance_scale {
        using Value = Vector3f;
        static decltype(auto) Get(FoliageRendererInstance& component) {
            return (component.scale);
        }
        static void Set(FoliageRendererInstance& component, const Value& value) {
            component.scale = value;
        }
    };
    struct FoliageRendererInstance_color_tint {
        using Value = Color;
        static decltype(auto) Get(FoliageRendererInstance& component) {
            return (component.color_tint);
        }
        static void Set(FoliageRendererInstance& component, const Value& value) {
            component.color_tint = value;
        }
    };
    struct FoliageRendererInstance_wind_phase {
        using Value = float;
        static decltype(auto) Get(FoliageRendererInstance& component) {
            return (component.wind_phase);
        }
        static void Set(FoliageRendererInstance& component, const Value& value) {
            component.wind_phase = value;
        }
    };
    struct FoliageRendererInstance_variation {
        using Value = float;
        static decltype(auto) Get(FoliageRendererInstance& component) {
            return (component.variation);
        }
        static void Set(FoliageRendererInstance& component, const Value& value) {
            component.variation = value;
        }
    };

    struct FoliageRendererComponent_visible {
        using Value = bool;
        static decltype(auto) Get(FoliageRendererComponent& component) {
            return (component.visible);
        }
        static void Set(FoliageRendererComponent& component, const Value& value) {
            component.visible = value;
        }
    };
    struct FoliageRendererComponent_cast_shadow {
        using Value = bool;
        static decltype(auto) Get(FoliageRendererComponent& component) {
            return (component.cast_shadow);
        }
        static void Set(FoliageRendererComponent& component, const Value& value) {
            component.cast_shadow = value;
        }
    };
    struct FoliageRendererComponent_instance_bounds_extent {
        using Value = Vector3f;
        static decltype(auto) Get(FoliageRendererComponent& component) {
            return (component.instance_bounds_extent);
        }
        static void Set(FoliageRendererComponent& component, const Value& value) {
            component.instance_bounds_extent = value;
        }
    };
    struct HierarchyComponent_parent_uuid {
        using Value = UUID;
        static decltype(auto) Get(HierarchyComponent& component) {
            return (component.parent_uuid);
        }
        static void Set(HierarchyComponent& component, const Value& value) {
            component.parent_uuid = value;
        }
    };
    struct HierarchyComponent_child_count {
        using Value = int;
        static decltype(auto) Get(HierarchyComponent& component) {
            return (component.child_count);
        }
        static void Set(HierarchyComponent& component, const Value& value) {
            component.child_count = value;
        }
    };
    struct DistanceJoint2DComponent_target_entity {
        using Value = UUID;
        static decltype(auto) Get(DistanceJoint2DComponent& component) {
            return (component.target_entity);
        }
        static void Set(DistanceJoint2DComponent& component, const Value& value) {
            component.target_entity = value;
        }
    };
    struct DistanceJoint2DComponent_local_anchor_a {
        using Value = Vector2f;
        static decltype(auto) Get(DistanceJoint2DComponent& component) {
            return (component.local_anchor_a);
        }
        static void Set(DistanceJoint2DComponent& component, const Value& value) {
            component.local_anchor_a = value;
        }
    };
    struct DistanceJoint2DComponent_local_anchor_b {
        using Value = Vector2f;
        static decltype(auto) Get(DistanceJoint2DComponent& component) {
            return (component.local_anchor_b);
        }
        static void Set(DistanceJoint2DComponent& component, const Value& value) {
            component.local_anchor_b = value;
        }
    };
    struct DistanceJoint2DComponent_length {
        using Value = float;
        static decltype(auto) Get(DistanceJoint2DComponent& component) {
            return (component.length);
        }
        static void Set(DistanceJoint2DComponent& component, const Value& value) {
            component.length = value;
        }
    };
    struct DistanceJoint2DComponent_frequency {
        using Value = float;
        static decltype(auto) Get(DistanceJoint2DComponent& component) {
            return (component.frequency);
        }
        static void Set(DistanceJoint2DComponent& component, const Value& value) {
            component.frequency = value;
        }
    };
    struct DistanceJoint2DComponent_damping_ratio {
        using Value = float;
        static decltype(auto) Get(DistanceJoint2DComponent& component) {
            return (component.damping_ratio);
        }
        static void Set(DistanceJoint2DComponent& component, const Value& value) {
            component.damping_ratio = value;
        }
    };
    struct FixedJoint2DComponent_target_entity {
        using Value = UUID;
        static decltype(auto) Get(FixedJoint2DComponent& component) {
            return (component.target_entity);
        }
        static void Set(FixedJoint2DComponent& component, const Value& value) {
            component.target_entity = value;
        }
    };
    struct FixedJoint2DComponent_local_anchor_a {
        using Value = Vector2f;
        static decltype(auto) Get(FixedJoint2DComponent& component) {
            return (component.local_anchor_a);
        }
        static void Set(FixedJoint2DComponent& component, const Value& value) {
            component.local_anchor_a = value;
        }
    };
    struct FixedJoint2DComponent_local_anchor_b {
        using Value = Vector2f;
        static decltype(auto) Get(FixedJoint2DComponent& component) {
            return (component.local_anchor_b);
        }
        static void Set(FixedJoint2DComponent& component, const Value& value) {
            component.local_anchor_b = value;
        }
    };
    struct FixedJoint2DComponent_frequency {
        using Value = float;
        static decltype(auto) Get(FixedJoint2DComponent& component) {
            return (component.frequency);
        }
        static void Set(FixedJoint2DComponent& component, const Value& value) {
            component.frequency = value;
        }
    };
    struct FixedJoint2DComponent_damping_ratio {
        using Value = float;
        static decltype(auto) Get(FixedJoint2DComponent& component) {
            return (component.damping_ratio);
        }
        static void Set(FixedJoint2DComponent& component, const Value& value) {
            component.damping_ratio = value;
        }
    };
    struct RevoluteJoint2DComponent_target_entity {
        using Value = UUID;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.target_entity);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.target_entity = value;
        }
    };
    struct RevoluteJoint2DComponent_local_anchor_a {
        using Value = Vector2f;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.local_anchor_a);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.local_anchor_a = value;
        }
    };
    struct RevoluteJoint2DComponent_local_anchor_b {
        using Value = Vector2f;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.local_anchor_b);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.local_anchor_b = value;
        }
    };
    struct RevoluteJoint2DComponent_enable_limit {
        using Value = bool;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.enable_limit);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.enable_limit = value;
        }
    };
    struct RevoluteJoint2DComponent_lower_angle {
        using Value = float;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.lower_angle);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.lower_angle = value;
        }
    };
    struct RevoluteJoint2DComponent_upper_angle {
        using Value = float;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.upper_angle);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.upper_angle = value;
        }
    };
    struct RevoluteJoint2DComponent_enable_motor {
        using Value = bool;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.enable_motor);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.enable_motor = value;
        }
    };
    struct RevoluteJoint2DComponent_motor_speed {
        using Value = float;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.motor_speed);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.motor_speed = value;
        }
    };
    struct RevoluteJoint2DComponent_max_motor_torque {
        using Value = float;
        static decltype(auto) Get(RevoluteJoint2DComponent& component) {
            return (component.max_motor_torque);
        }
        static void Set(RevoluteJoint2DComponent& component, const Value& value) {
            component.max_motor_torque = value;
        }
    };
    struct SliderJoint2DComponent_target_entity {
        using Value = UUID;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.target_entity);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.target_entity = value;
        }
    };
    struct SliderJoint2DComponent_local_anchor_a {
        using Value = Vector2f;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.local_anchor_a);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.local_anchor_a = value;
        }
    };
    struct SliderJoint2DComponent_local_anchor_b {
        using Value = Vector2f;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.local_anchor_b);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.local_anchor_b = value;
        }
    };
    struct SliderJoint2DComponent_axis {
        using Value = Vector2f;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.axis);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.axis = value;
        }
    };
    struct SliderJoint2DComponent_enable_limit {
        using Value = bool;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.enable_limit);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.enable_limit = value;
        }
    };
    struct SliderJoint2DComponent_lower_translation {
        using Value = float;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.lower_translation);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.lower_translation = value;
        }
    };
    struct SliderJoint2DComponent_upper_translation {
        using Value = float;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.upper_translation);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.upper_translation = value;
        }
    };
    struct SliderJoint2DComponent_enable_motor {
        using Value = bool;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.enable_motor);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.enable_motor = value;
        }
    };
    struct SliderJoint2DComponent_motor_speed {
        using Value = float;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.motor_speed);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.motor_speed = value;
        }
    };
    struct SliderJoint2DComponent_max_motor_force {
        using Value = float;
        static decltype(auto) Get(SliderJoint2DComponent& component) {
            return (component.max_motor_force);
        }
        static void Set(SliderJoint2DComponent& component, const Value& value) {
            component.max_motor_force = value;
        }
    };
    struct WheelJoint2DComponent_target_entity {
        using Value = UUID;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.target_entity);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.target_entity = value;
        }
    };
    struct WheelJoint2DComponent_local_anchor_a {
        using Value = Vector2f;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.local_anchor_a);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.local_anchor_a = value;
        }
    };
    struct WheelJoint2DComponent_local_anchor_b {
        using Value = Vector2f;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.local_anchor_b);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.local_anchor_b = value;
        }
    };
    struct WheelJoint2DComponent_axis {
        using Value = Vector2f;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.axis);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.axis = value;
        }
    };
    struct WheelJoint2DComponent_frequency {
        using Value = float;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.frequency);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.frequency = value;
        }
    };
    struct WheelJoint2DComponent_damping_ratio {
        using Value = float;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.damping_ratio);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.damping_ratio = value;
        }
    };
    struct WheelJoint2DComponent_enable_limit {
        using Value = bool;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.enable_limit);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.enable_limit = value;
        }
    };
    struct WheelJoint2DComponent_lower_translation {
        using Value = float;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.lower_translation);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.lower_translation = value;
        }
    };
    struct WheelJoint2DComponent_upper_translation {
        using Value = float;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.upper_translation);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.upper_translation = value;
        }
    };
    struct WheelJoint2DComponent_enable_motor {
        using Value = bool;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.enable_motor);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.enable_motor = value;
        }
    };
    struct WheelJoint2DComponent_motor_speed {
        using Value = float;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.motor_speed);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.motor_speed = value;
        }
    };
    struct WheelJoint2DComponent_max_motor_torque {
        using Value = float;
        static decltype(auto) Get(WheelJoint2DComponent& component) {
            return (component.max_motor_torque);
        }
        static void Set(WheelJoint2DComponent& component, const Value& value) {
            component.max_motor_torque = value;
        }
    };
    struct DirectionalLightComponent_color {
        using Value = Color;
        static decltype(auto) Get(DirectionalLightComponent& component) {
            return (component.color);
        }
        static void Set(DirectionalLightComponent& component, const Value& value) {
            component.color = value;
        }
    };
    struct DirectionalLightComponent_intensity {
        using Value = float;
        static decltype(auto) Get(DirectionalLightComponent& component) {
            return (component.intensity);
        }
        static void Set(DirectionalLightComponent& component, const Value& value) {
            component.intensity = value;
        }
    };
    struct PointLightComponent_color {
        using Value = Color;
        static decltype(auto) Get(PointLightComponent& component) {
            return (component.color);
        }
        static void Set(PointLightComponent& component, const Value& value) {
            component.color = value;
        }
    };
    struct PointLightComponent_intensity {
        using Value = float;
        static decltype(auto) Get(PointLightComponent& component) {
            return (component.intensity);
        }
        static void Set(PointLightComponent& component, const Value& value) {
            component.intensity = value;
        }
    };
    struct PointLightComponent_radius {
        using Value = float;
        static decltype(auto) Get(PointLightComponent& component) {
            return (component.radius);
        }
        static void Set(PointLightComponent& component, const Value& value) {
            component.radius = value;
        }
    };
    struct PointLightComponent_range {
        using Value = float;
        static decltype(auto) Get(PointLightComponent& component) {
            return (component.range);
        }
        static void Set(PointLightComponent& component, const Value& value) {
            component.range = value;
        }
    };
    struct SpotLightComponent_color {
        using Value = Color;
        static decltype(auto) Get(SpotLightComponent& component) {
            return (component.color);
        }
        static void Set(SpotLightComponent& component, const Value& value) {
            component.color = value;
        }
    };
    struct SpotLightComponent_intensity {
        using Value = float;
        static decltype(auto) Get(SpotLightComponent& component) {
            return (component.intensity);
        }
        static void Set(SpotLightComponent& component, const Value& value) {
            component.intensity = value;
        }
    };
    struct SpotLightComponent_radius {
        using Value = float;
        static decltype(auto) Get(SpotLightComponent& component) {
            return (component.radius);
        }
        static void Set(SpotLightComponent& component, const Value& value) {
            component.radius = value;
        }
    };
    struct SpotLightComponent_range {
        using Value = float;
        static decltype(auto) Get(SpotLightComponent& component) {
            return (component.range);
        }
        static void Set(SpotLightComponent& component, const Value& value) {
            component.range = value;
        }
    };
    struct SpotLightComponent_inner_angle {
        using Value = float;
        static decltype(auto) Get(SpotLightComponent& component) {
            return (component.inner_angle);
        }
        static void Set(SpotLightComponent& component, const Value& value) {
            component.inner_angle = value;
        }
    };
    struct SpotLightComponent_outer_angle {
        using Value = float;
        static decltype(auto) Get(SpotLightComponent& component) {
            return (component.outer_angle);
        }
        static void Set(SpotLightComponent& component, const Value& value) {
            component.outer_angle = value;
        }
    };
    struct LineRendererComponent_direction {
        using Value = Vector2f;
        static decltype(auto) Get(LineRendererComponent& component) {
            return (component.direction);
        }
        static void Set(LineRendererComponent& component, const Value& value) {
            component.direction = value;
        }
    };
    struct LineRendererComponent_length {
        using Value = Float;
        static decltype(auto) Get(LineRendererComponent& component) {
            return (component.length);
        }
        static void Set(LineRendererComponent& component, const Value& value) {
            component.length = value;
        }
    };
    struct LineRendererComponent_thickness {
        using Value = Float;
        static decltype(auto) Get(LineRendererComponent& component) {
            return (component.thickness);
        }
        static void Set(LineRendererComponent& component, const Value& value) {
            component.thickness = value;
        }
    };
    struct LineRendererComponent_color {
        using Value = Color;
        static decltype(auto) Get(LineRendererComponent& component) {
            return (component.color);
        }
        static void Set(LineRendererComponent& component, const Value& value) {
            component.color = value;
        }
    };
    struct LuaScriptComponent_script_path {
        using Value = String;
        static decltype(auto) Get(LuaScriptComponent& component) {
            return (component.script_path);
        }
        static void Set(LuaScriptComponent& component, const Value& value) {
            component.setScriptPath(value);
        }
    };
    struct LuaScriptComponent_enabled {
        using Value = bool;
        static decltype(auto) Get(LuaScriptComponent& component) {
            return (component.enabled);
        }
        static void Set(LuaScriptComponent& component, const Value& value) {
            component.setEnabled(value);
        }
    };

    struct MeshRendererComponent_section_index {
        using Value = Int32;
        static decltype(auto) Get(MeshRendererComponent& component) {
            return (component.section_index);
        }
        static void Set(MeshRendererComponent& component, const Value& value) {
            component.section_index = value;
        }
    };
    struct MeshRendererComponent_visible {
        using Value = bool;
        static decltype(auto) Get(MeshRendererComponent& component) {
            return (component.visible);
        }
        static void Set(MeshRendererComponent& component, const Value& value) {
            component.visible = value;
        }
    };
    struct MeshRendererComponent_cast_shadow {
        using Value = bool;
        static decltype(auto) Get(MeshRendererComponent& component) {
            return (component.cast_shadow);
        }
        static void Set(MeshRendererComponent& component, const Value& value) {
            component.cast_shadow = value;
        }
    };

    struct PrefabInstanceComponent_position {
        using Value = Vector3f;
        static decltype(auto) Get(PrefabInstanceComponent& component) {
            return (component.position);
        }
        static void Set(PrefabInstanceComponent& component, const Value& value) {
            component.position = value;
        }
    };
    struct PrefabInstanceComponent_rotation {
        using Value = Vector3f;
        static decltype(auto) Get(PrefabInstanceComponent& component) {
            return (component.rotation);
        }
        static void Set(PrefabInstanceComponent& component, const Value& value) {
            component.rotation = value;
        }
    };
    struct PrefabInstanceComponent_scale {
        using Value = Vector3f;
        static decltype(auto) Get(PrefabInstanceComponent& component) {
            return (component.scale);
        }
        static void Set(PrefabInstanceComponent& component, const Value& value) {
            component.scale = value;
        }
    };
    struct PrefabInstanceComponent_overrides {
        using Value = String;
        static decltype(auto) Get(PrefabInstanceComponent& component) {
            return (component.overrides);
        }
        static void Set(PrefabInstanceComponent& component, const Value& value) {
            component.overrides = value;
        }
    };
    struct PythonScriptComponent_script_path {
        using Value = String;
        static decltype(auto) Get(PythonScriptComponent& component) {
            return (component.script_path);
        }
        static void Set(PythonScriptComponent& component, const Value& value) {
            component.setScriptPath(value);
        }
    };
    struct PythonScriptComponent_enabled {
        using Value = bool;
        static decltype(auto) Get(PythonScriptComponent& component) {
            return (component.enabled);
        }
        static void Set(PythonScriptComponent& component, const Value& value) {
            component.setEnabled(value);
        }
    };
    struct RectRendererComponent_size {
        using Value = Vector2f;
        static decltype(auto) Get(RectRendererComponent& component) {
            return (component.size);
        }
        static void Set(RectRendererComponent& component, const Value& value) {
            component.size = value;
        }
    };
    struct RectRendererComponent_color {
        using Value = Color;
        static decltype(auto) Get(RectRendererComponent& component) {
            return (component.color);
        }
        static void Set(RectRendererComponent& component, const Value& value) {
            component.color = value;
        }
    };
    struct RectRendererComponent_thickness {
        using Value = Float;
        static decltype(auto) Get(RectRendererComponent& component) {
            return (component.thickness);
        }
        static void Set(RectRendererComponent& component, const Value& value) {
            component.thickness = value;
        }
    };
    struct Rigidbody2DComponent_gravity_scale {
        using Value = float;
        static decltype(auto) Get(Rigidbody2DComponent& component) {
            return (component.gravity_scale);
        }
        static void Set(Rigidbody2DComponent& component, const Value& value) {
            component.gravity_scale = value;
        }
    };
    struct Rigidbody2DComponent_linear_drag {
        using Value = float;
        static decltype(auto) Get(Rigidbody2DComponent& component) {
            return (component.linear_drag);
        }
        static void Set(Rigidbody2DComponent& component, const Value& value) {
            component.linear_drag = value;
        }
    };
    struct Rigidbody2DComponent_angular_drag {
        using Value = float;
        static decltype(auto) Get(Rigidbody2DComponent& component) {
            return (component.angular_drag);
        }
        static void Set(Rigidbody2DComponent& component, const Value& value) {
            component.angular_drag = value;
        }
    };
    struct Rigidbody2DComponent_fixed_rotation {
        using Value = bool;
        static decltype(auto) Get(Rigidbody2DComponent& component) {
            return (component.fixed_rotation);
        }
        static void Set(Rigidbody2DComponent& component, const Value& value) {
            component.fixed_rotation = value;
        }
    };
    struct RigidbodyComponent_gravity_scale {
        using Value = float;
        static decltype(auto) Get(RigidbodyComponent& component) {
            return (component.gravity_scale);
        }
        static void Set(RigidbodyComponent& component, const Value& value) {
            component.gravity_scale = value;
        }
    };
    struct RigidbodyComponent_linear_damping {
        using Value = float;
        static decltype(auto) Get(RigidbodyComponent& component) {
            return (component.linear_damping);
        }
        static void Set(RigidbodyComponent& component, const Value& value) {
            component.linear_damping = value;
        }
    };
    struct RigidbodyComponent_angular_damping {
        using Value = float;
        static decltype(auto) Get(RigidbodyComponent& component) {
            return (component.angular_damping);
        }
        static void Set(RigidbodyComponent& component, const Value& value) {
            component.angular_damping = value;
        }
    };
    struct RigidbodyComponent_mass_override {
        using Value = float;
        static decltype(auto) Get(RigidbodyComponent& component) {
            return (component.mass_override);
        }
        static void Set(RigidbodyComponent& component, const Value& value) {
            component.mass_override = value;
        }
    };
    struct RigidbodyComponent_lock_rotation {
        using Value = bool;
        static decltype(auto) Get(RigidbodyComponent& component) {
            return (component.lock_rotation);
        }
        static void Set(RigidbodyComponent& component, const Value& value) {
            component.lock_rotation = value;
        }
    };
    struct RigidbodyComponent_is_bullet {
        using Value = bool;
        static decltype(auto) Get(RigidbodyComponent& component) {
            return (component.is_bullet);
        }
        static void Set(RigidbodyComponent& component, const Value& value) {
            component.is_bullet = value;
        }
    };
    struct RigidbodyComponent_enabled {
        using Value = bool;
        static decltype(auto) Get(RigidbodyComponent& component) {
            return (component.enabled);
        }
        static void Set(RigidbodyComponent& component, const Value& value) {
            component.enabled = value;
        }
    };

    struct SkyLightComponent_intensity {
        using Value = Float;
        static decltype(auto) Get(SkyLightComponent& component) {
            return (component.intensity);
        }
        static void Set(SkyLightComponent& component, const Value& value) {
            component.intensity = value;
        }
    };
    struct SphereColliderComponent_offset {
        using Value = Vector3f;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.offset);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.offset = value;
        }
    };
    struct SphereColliderComponent_rotation {
        using Value = Vector3f;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.rotation);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.rotation = value;
        }
    };
    struct SphereColliderComponent_radius {
        using Value = float;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.radius);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.radius = value;
        }
    };
    struct SphereColliderComponent_is_sensor {
        using Value = bool;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.is_sensor);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.is_sensor = value;
        }
    };
    struct SphereColliderComponent_layer {
        using Value = uint32_t;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.layer);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.layer = value;
        }
    };
    struct SphereColliderComponent_mask {
        using Value = uint32_t;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.mask);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.mask = value;
        }
    };
    struct SphereColliderComponent_density {
        using Value = float;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.density);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.density = value;
        }
    };
    struct SphereColliderComponent_friction {
        using Value = float;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.friction);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.friction = value;
        }
    };
    struct SphereColliderComponent_restitution {
        using Value = float;
        static decltype(auto) Get(SphereColliderComponent& component) {
            return (component.restitution);
        }
        static void Set(SphereColliderComponent& component, const Value& value) {
            component.restitution = value;
        }
    };

    struct SpriteRendererComponent_flip {
        using Value = bool;
        static decltype(auto) Get(SpriteRendererComponent& component) {
            return (component.flip);
        }
        static void Set(SpriteRendererComponent& component, const Value& value) {
            component.flip = value;
        }
    };
    struct SpriteRendererComponent_pivot {
        using Value = Vector2f;
        static decltype(auto) Get(SpriteRendererComponent& component) {
            return (component.pivot);
        }
        static void Set(SpriteRendererComponent& component, const Value& value) {
            component.pivot = value;
        }
    };
    struct SpriteRendererComponent_depth {
        using Value = float;
        static decltype(auto) Get(SpriteRendererComponent& component) {
            return (component.depth);
        }
        static void Set(SpriteRendererComponent& component, const Value& value) {
            component.depth = value;
        }
    };
    struct SpriteRendererComponent_color {
        using Value = Color;
        static decltype(auto) Get(SpriteRendererComponent& component) {
            return (component.color);
        }
        static void Set(SpriteRendererComponent& component, const Value& value) {
            component.color = value;
        }
    };
    struct SpriteRendererComponent_sorting_layer {
        using Value = Int32;
        static decltype(auto) Get(SpriteRendererComponent& component) {
            return (component.sorting_layer);
        }
        static void Set(SpriteRendererComponent& component, const Value& value) {
            component.sorting_layer = value;
        }
    };
    struct SpriteRendererComponent_order_in_layer {
        using Value = Int32;
        static decltype(auto) Get(SpriteRendererComponent& component) {
            return (component.order_in_layer);
        }
        static void Set(SpriteRendererComponent& component, const Value& value) {
            component.order_in_layer = value;
        }
    };
    struct TagComponent_tag {
        using Value = String;
        static decltype(auto) Get(TagComponent& component) {
            return component.getTag();
        }
        static void Set(TagComponent& component, const Value& value) {
            component.setTag(value);
        }
    };
    struct TileLayerComponent_layer_name {
        using Value = String;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.layer_name);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.layer_name = value;
        }
    };
    struct TileLayerComponent_layer_width {
        using Value = UInt32;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.layer_width);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.layer_width = value;
        }
    };
    struct TileLayerComponent_layer_height {
        using Value = UInt32;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.layer_height);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.layer_height = value;
        }
    };
    struct TileLayerComponent_visible {
        using Value = Bool;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.visible);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.visible = value;
        }
    };
    struct TileLayerComponent_opacity {
        using Value = float;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.opacity);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.opacity = value;
        }
    };
    struct TileLayerComponent_offset_x {
        using Value = Int32;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.offset_x);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.offset_x = value;
        }
    };
    struct TileLayerComponent_offset_y {
        using Value = Int32;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.offset_y);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.offset_y = value;
        }
    };
    struct TileLayerComponent_sorting_layer {
        using Value = Int32;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.sorting_layer);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.sorting_layer = value;
        }
    };
    struct TileLayerComponent_order_in_layer {
        using Value = Int32;
        static decltype(auto) Get(TileLayerComponent& component) {
            return (component.order_in_layer);
        }
        static void Set(TileLayerComponent& component, const Value& value) {
            component.order_in_layer = value;
        }
    };
    struct TilemapComponent_map_width {
        using Value = UInt32;
        static decltype(auto) Get(TilemapComponent& component) {
            return (component.map_width);
        }
        static void Set(TilemapComponent& component, const Value& value) {
            component.map_width = value;
        }
    };
    struct TilemapComponent_map_height {
        using Value = UInt32;
        static decltype(auto) Get(TilemapComponent& component) {
            return (component.map_height);
        }
        static void Set(TilemapComponent& component, const Value& value) {
            component.map_height = value;
        }
    };
    struct TilemapComponent_tile_width {
        using Value = UInt32;
        static decltype(auto) Get(TilemapComponent& component) {
            return (component.tile_width);
        }
        static void Set(TilemapComponent& component, const Value& value) {
            component.tile_width = value;
        }
    };
    struct TilemapComponent_tile_height {
        using Value = UInt32;
        static decltype(auto) Get(TilemapComponent& component) {
            return (component.tile_height);
        }
        static void Set(TilemapComponent& component, const Value& value) {
            component.tile_height = value;
        }
    };
    struct TilemapComponent_pixels_per_unit {
        using Value = Float;
        static decltype(auto) Get(TilemapComponent& component) {
            return component.getPixelsPerUnit();
        }
        static void Set(TilemapComponent& component, const Value& value) {
            component.pixels_per_unit = value;
        }
    };
    struct TransformComponent_position {
        using Value = Vector3f;
        static decltype(auto) Get(TransformComponent& component) {
            return component.getPosition();
        }
        static void Set(TransformComponent& component, const Value& value) {
            component.setPosition(value);
        }
    };
    struct TransformComponent_rotation {
        using Value = Vector3f;
        static decltype(auto) Get(TransformComponent& component) {
            return component.getRotation();
        }
        static void Set(TransformComponent& component, const Value& value) {
            component.setRotation(value);
        }
    };
    struct TransformComponent_scale {
        using Value = Vector3f;
        static decltype(auto) Get(TransformComponent& component) {
            return component.getScale();
        }
        static void Set(TransformComponent& component, const Value& value) {
            component.setScale(value);
        }
    };
}

