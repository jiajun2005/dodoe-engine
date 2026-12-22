#ifdef DODOE_PYTHON_ENABLED

#include "runtime/function/script/python/py_bindings.h"

#include "_generated/script/component_access.generated.h"
#include "runtime/function/world/entity.h"
#include "runtime/function/script/python/py_bindings_custom.h"

namespace dodoe::py_bindings {

void RegisterGeneratedComponents(py::module_& m) {
    {
    py::class_<AnimationDriveModeComponent> cls(m, "AnimationDriveModeComponent");
    cls.def(py::init<>())
        .def_property("enabled", &script_fields::AnimationDriveModeComponent_enabled::Get,
                      &script_fields::AnimationDriveModeComponent_enabled::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<AnimationDriveModeComponent>("AnimationDriveModeComponent");
    }
    {
    py::class_<AnimatorComponent> cls(m, "AnimatorComponent");
    cls.def(py::init<>())

        .def_property("speed", &script_fields::AnimatorComponent_speed::Get,
                      &script_fields::AnimatorComponent_speed::Set)
        .def_property("playOnAwake", &script_fields::AnimatorComponent_play_on_awake::Get,
                      &script_fields::AnimatorComponent_play_on_awake::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<AnimatorComponent>("AnimatorComponent");
    }
    {
    py::class_<AudioSourceComponent> cls(m, "AudioSourceComponent");
    cls.def(py::init<>())

        .def_property("volume", &script_fields::AudioSourceComponent_volume::Get,
                      &script_fields::AudioSourceComponent_volume::Set)
        .def_property("pitch", &script_fields::AudioSourceComponent_pitch::Get,
                      &script_fields::AudioSourceComponent_pitch::Set)
        .def_property("loop", &script_fields::AudioSourceComponent_loop::Get,
                      &script_fields::AudioSourceComponent_loop::Set)
        .def_property("playOnAwake", &script_fields::AudioSourceComponent_play_on_awake::Get,
                      &script_fields::AudioSourceComponent_play_on_awake::Set)
        .def_property("spatialBlend", &script_fields::AudioSourceComponent_spatial_blend::Get,
                      &script_fields::AudioSourceComponent_spatial_blend::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<AudioSourceComponent>("AudioSourceComponent");
    }
    {
    py::class_<BoneAttachmentComponent> cls(m, "BoneAttachmentComponent");
    cls.def(py::init<>())
        .def_property("boneName", &script_fields::BoneAttachmentComponent_bone_name::Get,
                      &script_fields::BoneAttachmentComponent_bone_name::Set)
        .def_property("localOffset", &script_fields::BoneAttachmentComponent_local_offset::Get,
                      &script_fields::BoneAttachmentComponent_local_offset::Set)
        .def_property("followRotation", &script_fields::BoneAttachmentComponent_follow_rotation::Get,
                      &script_fields::BoneAttachmentComponent_follow_rotation::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<BoneAttachmentComponent>("BoneAttachmentComponent");
    }
    {
    py::class_<BoxColliderComponent> cls(m, "BoxColliderComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::BoxColliderComponent_offset::Get,
                      &script_fields::BoxColliderComponent_offset::Set)
        .def_property("rotation", &script_fields::BoxColliderComponent_rotation::Get,
                      &script_fields::BoxColliderComponent_rotation::Set)
        .def_property("size", &script_fields::BoxColliderComponent_size::Get,
                      &script_fields::BoxColliderComponent_size::Set)
        .def_property("isSensor", &script_fields::BoxColliderComponent_is_sensor::Get,
                      &script_fields::BoxColliderComponent_is_sensor::Set)
        .def_property("layer", &script_fields::BoxColliderComponent_layer::Get,
                      &script_fields::BoxColliderComponent_layer::Set)
        .def_property("mask", &script_fields::BoxColliderComponent_mask::Get,
                      &script_fields::BoxColliderComponent_mask::Set)
        .def_property("density", &script_fields::BoxColliderComponent_density::Get,
                      &script_fields::BoxColliderComponent_density::Set)
        .def_property("friction", &script_fields::BoxColliderComponent_friction::Get,
                      &script_fields::BoxColliderComponent_friction::Set)
        .def_property("restitution", &script_fields::BoxColliderComponent_restitution::Get,
                      &script_fields::BoxColliderComponent_restitution::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<BoxColliderComponent>("BoxColliderComponent");
    }
    {
    py::class_<CameraComponent> cls(m, "CameraComponent");
    cls.def(py::init<>())
        .def_property("zoom", &script_fields::CameraComponent_zoom::Get,
                      &script_fields::CameraComponent_zoom::Set)
        .def_property("fov", &script_fields::CameraComponent_fov::Get,
                      &script_fields::CameraComponent_fov::Set)
        .def_property("nearPlane", &script_fields::CameraComponent_near_plane::Get,
                      &script_fields::CameraComponent_near_plane::Set)
        .def_property("farPlane", &script_fields::CameraComponent_far_plane::Get,
                      &script_fields::CameraComponent_far_plane::Set)
        .def_property("aspectRatio", &script_fields::CameraComponent_aspect_ratio::Get,
                      &script_fields::CameraComponent_aspect_ratio::Set)
        .def_property("background", &script_fields::CameraComponent_background::Get,
                      &script_fields::CameraComponent_background::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<CameraComponent>("CameraComponent");
    }
    {
    py::class_<CapsuleColliderComponent> cls(m, "CapsuleColliderComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::CapsuleColliderComponent_offset::Get,
                      &script_fields::CapsuleColliderComponent_offset::Set)
        .def_property("rotation", &script_fields::CapsuleColliderComponent_rotation::Get,
                      &script_fields::CapsuleColliderComponent_rotation::Set)
        .def_property("radius", &script_fields::CapsuleColliderComponent_radius::Get,
                      &script_fields::CapsuleColliderComponent_radius::Set)
        .def_property("halfHeight", &script_fields::CapsuleColliderComponent_half_height::Get,
                      &script_fields::CapsuleColliderComponent_half_height::Set)
        .def_property("isSensor", &script_fields::CapsuleColliderComponent_is_sensor::Get,
                      &script_fields::CapsuleColliderComponent_is_sensor::Set)
        .def_property("layer", &script_fields::CapsuleColliderComponent_layer::Get,
                      &script_fields::CapsuleColliderComponent_layer::Set)
        .def_property("mask", &script_fields::CapsuleColliderComponent_mask::Get,
                      &script_fields::CapsuleColliderComponent_mask::Set)
        .def_property("density", &script_fields::CapsuleColliderComponent_density::Get,
                      &script_fields::CapsuleColliderComponent_density::Set)
        .def_property("friction", &script_fields::CapsuleColliderComponent_friction::Get,
                      &script_fields::CapsuleColliderComponent_friction::Set)
        .def_property("restitution", &script_fields::CapsuleColliderComponent_restitution::Get,
                      &script_fields::CapsuleColliderComponent_restitution::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<CapsuleColliderComponent>("CapsuleColliderComponent");
    }
    {
    py::class_<CircleRendererComponent> cls(m, "CircleRendererComponent");
    cls.def(py::init<>())
        .def_property("radius", &script_fields::CircleRendererComponent_radius::Get,
                      &script_fields::CircleRendererComponent_radius::Set)
        .def_property("color", &script_fields::CircleRendererComponent_color::Get,
                      &script_fields::CircleRendererComponent_color::Set)
        .def_property("segments", &script_fields::CircleRendererComponent_segments::Get,
                      &script_fields::CircleRendererComponent_segments::Set)
        .def_property("thickness", &script_fields::CircleRendererComponent_thickness::Get,
                      &script_fields::CircleRendererComponent_thickness::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<CircleRendererComponent>("CircleRendererComponent");
    }
    {
    py::class_<BoxCollider2DComponent> cls(m, "BoxCollider2DComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::BoxCollider2DComponent_offset::Get,
                      &script_fields::BoxCollider2DComponent_offset::Set)
        .def_property("size", &script_fields::BoxCollider2DComponent_size::Get,
                      &script_fields::BoxCollider2DComponent_size::Set)
        .def_property("isSensor", &script_fields::BoxCollider2DComponent_is_sensor::Get,
                      &script_fields::BoxCollider2DComponent_is_sensor::Set)
        .def_property("layer", &script_fields::BoxCollider2DComponent_layer::Get,
                      &script_fields::BoxCollider2DComponent_layer::Set)
        .def_property("mask", &script_fields::BoxCollider2DComponent_mask::Get,
                      &script_fields::BoxCollider2DComponent_mask::Set)
        .def_property("density", &script_fields::BoxCollider2DComponent_density::Get,
                      &script_fields::BoxCollider2DComponent_density::Set)
        .def_property("friction", &script_fields::BoxCollider2DComponent_friction::Get,
                      &script_fields::BoxCollider2DComponent_friction::Set)
        .def_property("restitution", &script_fields::BoxCollider2DComponent_restitution::Get,
                      &script_fields::BoxCollider2DComponent_restitution::Set)
        .def_property("restitutionThreshold", &script_fields::BoxCollider2DComponent_restitution_threshold::Get,
                      &script_fields::BoxCollider2DComponent_restitution_threshold::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<BoxCollider2DComponent>("BoxCollider2DComponent");
    }
    {
    py::class_<CircleCollider2DComponent> cls(m, "CircleCollider2DComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::CircleCollider2DComponent_offset::Get,
                      &script_fields::CircleCollider2DComponent_offset::Set)
        .def_property("radius", &script_fields::CircleCollider2DComponent_radius::Get,
                      &script_fields::CircleCollider2DComponent_radius::Set)
        .def_property("isSensor", &script_fields::CircleCollider2DComponent_is_sensor::Get,
                      &script_fields::CircleCollider2DComponent_is_sensor::Set)
        .def_property("layer", &script_fields::CircleCollider2DComponent_layer::Get,
                      &script_fields::CircleCollider2DComponent_layer::Set)
        .def_property("mask", &script_fields::CircleCollider2DComponent_mask::Get,
                      &script_fields::CircleCollider2DComponent_mask::Set)
        .def_property("density", &script_fields::CircleCollider2DComponent_density::Get,
                      &script_fields::CircleCollider2DComponent_density::Set)
        .def_property("friction", &script_fields::CircleCollider2DComponent_friction::Get,
                      &script_fields::CircleCollider2DComponent_friction::Set)
        .def_property("restitution", &script_fields::CircleCollider2DComponent_restitution::Get,
                      &script_fields::CircleCollider2DComponent_restitution::Set)
        .def_property("restitutionThreshold", &script_fields::CircleCollider2DComponent_restitution_threshold::Get,
                      &script_fields::CircleCollider2DComponent_restitution_threshold::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<CircleCollider2DComponent>("CircleCollider2DComponent");
    }
    {
    py::class_<CapsuleCollider2DComponent> cls(m, "CapsuleCollider2DComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::CapsuleCollider2DComponent_offset::Get,
                      &script_fields::CapsuleCollider2DComponent_offset::Set)
        .def_property("size", &script_fields::CapsuleCollider2DComponent_size::Get,
                      &script_fields::CapsuleCollider2DComponent_size::Set)
        .def_property("radius", &script_fields::CapsuleCollider2DComponent_radius::Get,
                      &script_fields::CapsuleCollider2DComponent_radius::Set)
        .def_property("isSensor", &script_fields::CapsuleCollider2DComponent_is_sensor::Get,
                      &script_fields::CapsuleCollider2DComponent_is_sensor::Set)
        .def_property("layer", &script_fields::CapsuleCollider2DComponent_layer::Get,
                      &script_fields::CapsuleCollider2DComponent_layer::Set)
        .def_property("mask", &script_fields::CapsuleCollider2DComponent_mask::Get,
                      &script_fields::CapsuleCollider2DComponent_mask::Set)
        .def_property("density", &script_fields::CapsuleCollider2DComponent_density::Get,
                      &script_fields::CapsuleCollider2DComponent_density::Set)
        .def_property("friction", &script_fields::CapsuleCollider2DComponent_friction::Get,
                      &script_fields::CapsuleCollider2DComponent_friction::Set)
        .def_property("restitution", &script_fields::CapsuleCollider2DComponent_restitution::Get,
                      &script_fields::CapsuleCollider2DComponent_restitution::Set)
        .def_property("restitutionThreshold", &script_fields::CapsuleCollider2DComponent_restitution_threshold::Get,
                      &script_fields::CapsuleCollider2DComponent_restitution_threshold::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<CapsuleCollider2DComponent>("CapsuleCollider2DComponent");
    }
    {
    py::class_<EdgeCollider2DComponent> cls(m, "EdgeCollider2DComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::EdgeCollider2DComponent_offset::Get,
                      &script_fields::EdgeCollider2DComponent_offset::Set)
        .def_property("isSensor", &script_fields::EdgeCollider2DComponent_is_sensor::Get,
                      &script_fields::EdgeCollider2DComponent_is_sensor::Set)
        .def_property("layer", &script_fields::EdgeCollider2DComponent_layer::Get,
                      &script_fields::EdgeCollider2DComponent_layer::Set)
        .def_property("mask", &script_fields::EdgeCollider2DComponent_mask::Get,
                      &script_fields::EdgeCollider2DComponent_mask::Set)
        .def_property("friction", &script_fields::EdgeCollider2DComponent_friction::Get,
                      &script_fields::EdgeCollider2DComponent_friction::Set)
        .def_property("restitution", &script_fields::EdgeCollider2DComponent_restitution::Get,
                      &script_fields::EdgeCollider2DComponent_restitution::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<EdgeCollider2DComponent>("EdgeCollider2DComponent");
    }
    {
    py::class_<PolygonCollider2DComponent> cls(m, "PolygonCollider2DComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::PolygonCollider2DComponent_offset::Get,
                      &script_fields::PolygonCollider2DComponent_offset::Set)
        .def_property("isSensor", &script_fields::PolygonCollider2DComponent_is_sensor::Get,
                      &script_fields::PolygonCollider2DComponent_is_sensor::Set)
        .def_property("layer", &script_fields::PolygonCollider2DComponent_layer::Get,
                      &script_fields::PolygonCollider2DComponent_layer::Set)
        .def_property("mask", &script_fields::PolygonCollider2DComponent_mask::Get,
                      &script_fields::PolygonCollider2DComponent_mask::Set)
        .def_property("density", &script_fields::PolygonCollider2DComponent_density::Get,
                      &script_fields::PolygonCollider2DComponent_density::Set)
        .def_property("friction", &script_fields::PolygonCollider2DComponent_friction::Get,
                      &script_fields::PolygonCollider2DComponent_friction::Set)
        .def_property("restitution", &script_fields::PolygonCollider2DComponent_restitution::Get,
                      &script_fields::PolygonCollider2DComponent_restitution::Set)
        .def_property("restitutionThreshold", &script_fields::PolygonCollider2DComponent_restitution_threshold::Get,
                      &script_fields::PolygonCollider2DComponent_restitution_threshold::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<PolygonCollider2DComponent>("PolygonCollider2DComponent");
    }
    {
    py::class_<DecalRendererComponent> cls(m, "DecalRendererComponent");
    cls.def(py::init<>())

        .def_property("tint", &script_fields::DecalRendererComponent_tint::Get,
                      &script_fields::DecalRendererComponent_tint::Set)
        .def_property("opacity", &script_fields::DecalRendererComponent_opacity::Get,
                      &script_fields::DecalRendererComponent_opacity::Set)
        .def_property("projectionDepth", &script_fields::DecalRendererComponent_projection_depth::Get,
                      &script_fields::DecalRendererComponent_projection_depth::Set)
        .def_property("normalFade", &script_fields::DecalRendererComponent_normal_fade::Get,
                      &script_fields::DecalRendererComponent_normal_fade::Set)
        .def_property("edgeFade", &script_fields::DecalRendererComponent_edge_fade::Get,
                      &script_fields::DecalRendererComponent_edge_fade::Set)
        .def_property("enabled", &script_fields::DecalRendererComponent_enabled::Get,
                      &script_fields::DecalRendererComponent_enabled::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<DecalRendererComponent>("DecalRendererComponent");
    }
    {
    py::class_<FoliageRendererInstance> cls(m, "FoliageRendererInstance");
    cls.def(py::init<>())
        .def_property("position", &script_fields::FoliageRendererInstance_position::Get,
                      &script_fields::FoliageRendererInstance_position::Set)
        .def_property("rotation", &script_fields::FoliageRendererInstance_rotation::Get,
                      &script_fields::FoliageRendererInstance_rotation::Set)
        .def_property("scale", &script_fields::FoliageRendererInstance_scale::Get,
                      &script_fields::FoliageRendererInstance_scale::Set)
        .def_property("colorTint", &script_fields::FoliageRendererInstance_color_tint::Get,
                      &script_fields::FoliageRendererInstance_color_tint::Set)
        .def_property("windPhase", &script_fields::FoliageRendererInstance_wind_phase::Get,
                      &script_fields::FoliageRendererInstance_wind_phase::Set)
        .def_property("variation", &script_fields::FoliageRendererInstance_variation::Get,
                      &script_fields::FoliageRendererInstance_variation::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<FoliageRendererInstance>("FoliageRendererInstance");
    }
    {
    py::class_<FoliageRendererComponent> cls(m, "FoliageRendererComponent");
    cls.def(py::init<>())

        .def_property("visible", &script_fields::FoliageRendererComponent_visible::Get,
                      &script_fields::FoliageRendererComponent_visible::Set)
        .def_property("castShadow", &script_fields::FoliageRendererComponent_cast_shadow::Get,
                      &script_fields::FoliageRendererComponent_cast_shadow::Set)
        .def_property("instanceBoundsExtent", &script_fields::FoliageRendererComponent_instance_bounds_extent::Get,
                      &script_fields::FoliageRendererComponent_instance_bounds_extent::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<FoliageRendererComponent>("FoliageRendererComponent");
    }
    {
    py::class_<HierarchyComponent> cls(m, "HierarchyComponent");
    cls.def(py::init<>())

        .def_property("childCount", &script_fields::HierarchyComponent_child_count::Get,
                      &script_fields::HierarchyComponent_child_count::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<HierarchyComponent>("HierarchyComponent");
    }
    {
    py::class_<DistanceJoint2DComponent> cls(m, "DistanceJoint2DComponent");
    cls.def(py::init<>())

        .def_property("localAnchorA", &script_fields::DistanceJoint2DComponent_local_anchor_a::Get,
                      &script_fields::DistanceJoint2DComponent_local_anchor_a::Set)
        .def_property("localAnchorB", &script_fields::DistanceJoint2DComponent_local_anchor_b::Get,
                      &script_fields::DistanceJoint2DComponent_local_anchor_b::Set)
        .def_property("length", &script_fields::DistanceJoint2DComponent_length::Get,
                      &script_fields::DistanceJoint2DComponent_length::Set)
        .def_property("frequency", &script_fields::DistanceJoint2DComponent_frequency::Get,
                      &script_fields::DistanceJoint2DComponent_frequency::Set)
        .def_property("dampingRatio", &script_fields::DistanceJoint2DComponent_damping_ratio::Get,
                      &script_fields::DistanceJoint2DComponent_damping_ratio::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<DistanceJoint2DComponent>("DistanceJoint2DComponent");
    }
    {
    py::class_<FixedJoint2DComponent> cls(m, "FixedJoint2DComponent");
    cls.def(py::init<>())

        .def_property("localAnchorA", &script_fields::FixedJoint2DComponent_local_anchor_a::Get,
                      &script_fields::FixedJoint2DComponent_local_anchor_a::Set)
        .def_property("localAnchorB", &script_fields::FixedJoint2DComponent_local_anchor_b::Get,
                      &script_fields::FixedJoint2DComponent_local_anchor_b::Set)
        .def_property("frequency", &script_fields::FixedJoint2DComponent_frequency::Get,
                      &script_fields::FixedJoint2DComponent_frequency::Set)
        .def_property("dampingRatio", &script_fields::FixedJoint2DComponent_damping_ratio::Get,
                      &script_fields::FixedJoint2DComponent_damping_ratio::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<FixedJoint2DComponent>("FixedJoint2DComponent");
    }
    {
    py::class_<RevoluteJoint2DComponent> cls(m, "RevoluteJoint2DComponent");
    cls.def(py::init<>())

        .def_property("localAnchorA", &script_fields::RevoluteJoint2DComponent_local_anchor_a::Get,
                      &script_fields::RevoluteJoint2DComponent_local_anchor_a::Set)
        .def_property("localAnchorB", &script_fields::RevoluteJoint2DComponent_local_anchor_b::Get,
                      &script_fields::RevoluteJoint2DComponent_local_anchor_b::Set)
        .def_property("enableLimit", &script_fields::RevoluteJoint2DComponent_enable_limit::Get,
                      &script_fields::RevoluteJoint2DComponent_enable_limit::Set)
        .def_property("lowerAngle", &script_fields::RevoluteJoint2DComponent_lower_angle::Get,
                      &script_fields::RevoluteJoint2DComponent_lower_angle::Set)
        .def_property("upperAngle", &script_fields::RevoluteJoint2DComponent_upper_angle::Get,
                      &script_fields::RevoluteJoint2DComponent_upper_angle::Set)
        .def_property("enableMotor", &script_fields::RevoluteJoint2DComponent_enable_motor::Get,
                      &script_fields::RevoluteJoint2DComponent_enable_motor::Set)
        .def_property("motorSpeed", &script_fields::RevoluteJoint2DComponent_motor_speed::Get,
                      &script_fields::RevoluteJoint2DComponent_motor_speed::Set)
        .def_property("maxMotorTorque", &script_fields::RevoluteJoint2DComponent_max_motor_torque::Get,
                      &script_fields::RevoluteJoint2DComponent_max_motor_torque::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<RevoluteJoint2DComponent>("RevoluteJoint2DComponent");
    }
    {
    py::class_<SliderJoint2DComponent> cls(m, "SliderJoint2DComponent");
    cls.def(py::init<>())

        .def_property("localAnchorA", &script_fields::SliderJoint2DComponent_local_anchor_a::Get,
                      &script_fields::SliderJoint2DComponent_local_anchor_a::Set)
        .def_property("localAnchorB", &script_fields::SliderJoint2DComponent_local_anchor_b::Get,
                      &script_fields::SliderJoint2DComponent_local_anchor_b::Set)
        .def_property("axis", &script_fields::SliderJoint2DComponent_axis::Get,
                      &script_fields::SliderJoint2DComponent_axis::Set)
        .def_property("enableLimit", &script_fields::SliderJoint2DComponent_enable_limit::Get,
                      &script_fields::SliderJoint2DComponent_enable_limit::Set)
        .def_property("lowerTranslation", &script_fields::SliderJoint2DComponent_lower_translation::Get,
                      &script_fields::SliderJoint2DComponent_lower_translation::Set)
        .def_property("upperTranslation", &script_fields::SliderJoint2DComponent_upper_translation::Get,
                      &script_fields::SliderJoint2DComponent_upper_translation::Set)
        .def_property("enableMotor", &script_fields::SliderJoint2DComponent_enable_motor::Get,
                      &script_fields::SliderJoint2DComponent_enable_motor::Set)
        .def_property("motorSpeed", &script_fields::SliderJoint2DComponent_motor_speed::Get,
                      &script_fields::SliderJoint2DComponent_motor_speed::Set)
        .def_property("maxMotorForce", &script_fields::SliderJoint2DComponent_max_motor_force::Get,
                      &script_fields::SliderJoint2DComponent_max_motor_force::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<SliderJoint2DComponent>("SliderJoint2DComponent");
    }
    {
    py::class_<WheelJoint2DComponent> cls(m, "WheelJoint2DComponent");
    cls.def(py::init<>())

        .def_property("localAnchorA", &script_fields::WheelJoint2DComponent_local_anchor_a::Get,
                      &script_fields::WheelJoint2DComponent_local_anchor_a::Set)
        .def_property("localAnchorB", &script_fields::WheelJoint2DComponent_local_anchor_b::Get,
                      &script_fields::WheelJoint2DComponent_local_anchor_b::Set)
        .def_property("axis", &script_fields::WheelJoint2DComponent_axis::Get,
                      &script_fields::WheelJoint2DComponent_axis::Set)
        .def_property("frequency", &script_fields::WheelJoint2DComponent_frequency::Get,
                      &script_fields::WheelJoint2DComponent_frequency::Set)
        .def_property("dampingRatio", &script_fields::WheelJoint2DComponent_damping_ratio::Get,
                      &script_fields::WheelJoint2DComponent_damping_ratio::Set)
        .def_property("enableLimit", &script_fields::WheelJoint2DComponent_enable_limit::Get,
                      &script_fields::WheelJoint2DComponent_enable_limit::Set)
        .def_property("lowerTranslation", &script_fields::WheelJoint2DComponent_lower_translation::Get,
                      &script_fields::WheelJoint2DComponent_lower_translation::Set)
        .def_property("upperTranslation", &script_fields::WheelJoint2DComponent_upper_translation::Get,
                      &script_fields::WheelJoint2DComponent_upper_translation::Set)
        .def_property("enableMotor", &script_fields::WheelJoint2DComponent_enable_motor::Get,
                      &script_fields::WheelJoint2DComponent_enable_motor::Set)
        .def_property("motorSpeed", &script_fields::WheelJoint2DComponent_motor_speed::Get,
                      &script_fields::WheelJoint2DComponent_motor_speed::Set)
        .def_property("maxMotorTorque", &script_fields::WheelJoint2DComponent_max_motor_torque::Get,
                      &script_fields::WheelJoint2DComponent_max_motor_torque::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<WheelJoint2DComponent>("WheelJoint2DComponent");
    }
    {
    py::class_<DirectionalLightComponent> cls(m, "DirectionalLightComponent");
    cls.def(py::init<>())
        .def_property("color", &script_fields::DirectionalLightComponent_color::Get,
                      &script_fields::DirectionalLightComponent_color::Set)
        .def_property("intensity", &script_fields::DirectionalLightComponent_intensity::Get,
                      &script_fields::DirectionalLightComponent_intensity::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<DirectionalLightComponent>("DirectionalLightComponent");
    }
    {
    py::class_<PointLightComponent> cls(m, "PointLightComponent");
    cls.def(py::init<>())
        .def_property("color", &script_fields::PointLightComponent_color::Get,
                      &script_fields::PointLightComponent_color::Set)
        .def_property("intensity", &script_fields::PointLightComponent_intensity::Get,
                      &script_fields::PointLightComponent_intensity::Set)
        .def_property("radius", &script_fields::PointLightComponent_radius::Get,
                      &script_fields::PointLightComponent_radius::Set)
        .def_property("range", &script_fields::PointLightComponent_range::Get,
                      &script_fields::PointLightComponent_range::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<PointLightComponent>("PointLightComponent");
    }
    {
    py::class_<SpotLightComponent> cls(m, "SpotLightComponent");
    cls.def(py::init<>())
        .def_property("color", &script_fields::SpotLightComponent_color::Get,
                      &script_fields::SpotLightComponent_color::Set)
        .def_property("intensity", &script_fields::SpotLightComponent_intensity::Get,
                      &script_fields::SpotLightComponent_intensity::Set)
        .def_property("radius", &script_fields::SpotLightComponent_radius::Get,
                      &script_fields::SpotLightComponent_radius::Set)
        .def_property("range", &script_fields::SpotLightComponent_range::Get,
                      &script_fields::SpotLightComponent_range::Set)
        .def_property("innerAngle", &script_fields::SpotLightComponent_inner_angle::Get,
                      &script_fields::SpotLightComponent_inner_angle::Set)
        .def_property("outerAngle", &script_fields::SpotLightComponent_outer_angle::Get,
                      &script_fields::SpotLightComponent_outer_angle::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<SpotLightComponent>("SpotLightComponent");
    }
    {
    py::class_<LineRendererComponent> cls(m, "LineRendererComponent");
    cls.def(py::init<>())
        .def_property("direction", &script_fields::LineRendererComponent_direction::Get,
                      &script_fields::LineRendererComponent_direction::Set)
        .def_property("length", &script_fields::LineRendererComponent_length::Get,
                      &script_fields::LineRendererComponent_length::Set)
        .def_property("thickness", &script_fields::LineRendererComponent_thickness::Get,
                      &script_fields::LineRendererComponent_thickness::Set)
        .def_property("color", &script_fields::LineRendererComponent_color::Get,
                      &script_fields::LineRendererComponent_color::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<LineRendererComponent>("LineRendererComponent");
    }
    {
    py::class_<LuaScriptComponent> cls(m, "LuaScriptComponent");
    cls.def(py::init<>())
        .def_property("scriptPath", &script_fields::LuaScriptComponent_script_path::Get,
                      &script_fields::LuaScriptComponent_script_path::Set)
        .def_property("enabled", &script_fields::LuaScriptComponent_enabled::Get,
                      &script_fields::LuaScriptComponent_enabled::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<LuaScriptComponent>("LuaScriptComponent");
    }
    {
    py::class_<MeshRendererComponent> cls(m, "MeshRendererComponent");
    cls.def(py::init<>())

        .def_property("sectionIndex", &script_fields::MeshRendererComponent_section_index::Get,
                      &script_fields::MeshRendererComponent_section_index::Set)
        .def_property("visible", &script_fields::MeshRendererComponent_visible::Get,
                      &script_fields::MeshRendererComponent_visible::Set)
        .def_property("castShadow", &script_fields::MeshRendererComponent_cast_shadow::Get,
                      &script_fields::MeshRendererComponent_cast_shadow::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<MeshRendererComponent>("MeshRendererComponent");
    }
    {
    py::class_<PrefabInstanceComponent> cls(m, "PrefabInstanceComponent");
    cls.def(py::init<>())

        .def_property("position", &script_fields::PrefabInstanceComponent_position::Get,
                      &script_fields::PrefabInstanceComponent_position::Set)
        .def_property("rotation", &script_fields::PrefabInstanceComponent_rotation::Get,
                      &script_fields::PrefabInstanceComponent_rotation::Set)
        .def_property("scale", &script_fields::PrefabInstanceComponent_scale::Get,
                      &script_fields::PrefabInstanceComponent_scale::Set)
        .def_property("overrides", &script_fields::PrefabInstanceComponent_overrides::Get,
                      &script_fields::PrefabInstanceComponent_overrides::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<PrefabInstanceComponent>("PrefabInstanceComponent");
    }
    {
    py::class_<PythonScriptComponent> cls(m, "PythonScriptComponent");
    cls.def(py::init<>())
        .def_property("scriptPath", &script_fields::PythonScriptComponent_script_path::Get,
                      &script_fields::PythonScriptComponent_script_path::Set)
        .def_property("enabled", &script_fields::PythonScriptComponent_enabled::Get,
                      &script_fields::PythonScriptComponent_enabled::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<PythonScriptComponent>("PythonScriptComponent");
    }
    {
    py::class_<RectRendererComponent> cls(m, "RectRendererComponent");
    cls.def(py::init<>())
        .def_property("size", &script_fields::RectRendererComponent_size::Get,
                      &script_fields::RectRendererComponent_size::Set)
        .def_property("color", &script_fields::RectRendererComponent_color::Get,
                      &script_fields::RectRendererComponent_color::Set)
        .def_property("thickness", &script_fields::RectRendererComponent_thickness::Get,
                      &script_fields::RectRendererComponent_thickness::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<RectRendererComponent>("RectRendererComponent");
    }
    {
    py::class_<Rigidbody2DComponent> cls(m, "Rigidbody2DComponent");
    cls.def(py::init<>())
        .def_property("gravityScale", &script_fields::Rigidbody2DComponent_gravity_scale::Get,
                      &script_fields::Rigidbody2DComponent_gravity_scale::Set)
        .def_property("linearDrag", &script_fields::Rigidbody2DComponent_linear_drag::Get,
                      &script_fields::Rigidbody2DComponent_linear_drag::Set)
        .def_property("angularDrag", &script_fields::Rigidbody2DComponent_angular_drag::Get,
                      &script_fields::Rigidbody2DComponent_angular_drag::Set)
        .def_property("fixedRotation", &script_fields::Rigidbody2DComponent_fixed_rotation::Get,
                      &script_fields::Rigidbody2DComponent_fixed_rotation::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<Rigidbody2DComponent>("Rigidbody2DComponent");
    }
    {
    py::class_<RigidbodyComponent> cls(m, "RigidbodyComponent");
    cls.def(py::init<>())
        .def_property("gravityScale", &script_fields::RigidbodyComponent_gravity_scale::Get,
                      &script_fields::RigidbodyComponent_gravity_scale::Set)
        .def_property("linearDamping", &script_fields::RigidbodyComponent_linear_damping::Get,
                      &script_fields::RigidbodyComponent_linear_damping::Set)
        .def_property("angularDamping", &script_fields::RigidbodyComponent_angular_damping::Get,
                      &script_fields::RigidbodyComponent_angular_damping::Set)
        .def_property("massOverride", &script_fields::RigidbodyComponent_mass_override::Get,
                      &script_fields::RigidbodyComponent_mass_override::Set)
        .def_property("lockRotation", &script_fields::RigidbodyComponent_lock_rotation::Get,
                      &script_fields::RigidbodyComponent_lock_rotation::Set)
        .def_property("isBullet", &script_fields::RigidbodyComponent_is_bullet::Get,
                      &script_fields::RigidbodyComponent_is_bullet::Set)
        .def_property("enabled", &script_fields::RigidbodyComponent_enabled::Get,
                      &script_fields::RigidbodyComponent_enabled::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<RigidbodyComponent>("RigidbodyComponent");
    }
    {
    py::class_<SkyLightComponent> cls(m, "SkyLightComponent");
    cls.def(py::init<>())

        .def_property("intensity", &script_fields::SkyLightComponent_intensity::Get,
                      &script_fields::SkyLightComponent_intensity::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<SkyLightComponent>("SkyLightComponent");
    }
    {
    py::class_<SphereColliderComponent> cls(m, "SphereColliderComponent");
    cls.def(py::init<>())
        .def_property("offset", &script_fields::SphereColliderComponent_offset::Get,
                      &script_fields::SphereColliderComponent_offset::Set)
        .def_property("rotation", &script_fields::SphereColliderComponent_rotation::Get,
                      &script_fields::SphereColliderComponent_rotation::Set)
        .def_property("radius", &script_fields::SphereColliderComponent_radius::Get,
                      &script_fields::SphereColliderComponent_radius::Set)
        .def_property("isSensor", &script_fields::SphereColliderComponent_is_sensor::Get,
                      &script_fields::SphereColliderComponent_is_sensor::Set)
        .def_property("layer", &script_fields::SphereColliderComponent_layer::Get,
                      &script_fields::SphereColliderComponent_layer::Set)
        .def_property("mask", &script_fields::SphereColliderComponent_mask::Get,
                      &script_fields::SphereColliderComponent_mask::Set)
        .def_property("density", &script_fields::SphereColliderComponent_density::Get,
                      &script_fields::SphereColliderComponent_density::Set)
        .def_property("friction", &script_fields::SphereColliderComponent_friction::Get,
                      &script_fields::SphereColliderComponent_friction::Set)
        .def_property("restitution", &script_fields::SphereColliderComponent_restitution::Get,
                      &script_fields::SphereColliderComponent_restitution::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<SphereColliderComponent>("SphereColliderComponent");
    }
    {
    py::class_<SpriteRendererComponent> cls(m, "SpriteRendererComponent");
    cls.def(py::init<>())

        .def_property("flip", &script_fields::SpriteRendererComponent_flip::Get,
                      &script_fields::SpriteRendererComponent_flip::Set)
        .def_property("pivot", &script_fields::SpriteRendererComponent_pivot::Get,
                      &script_fields::SpriteRendererComponent_pivot::Set)
        .def_property("depth", &script_fields::SpriteRendererComponent_depth::Get,
                      &script_fields::SpriteRendererComponent_depth::Set)
        .def_property("color", &script_fields::SpriteRendererComponent_color::Get,
                      &script_fields::SpriteRendererComponent_color::Set)
        .def_property("sortingLayer", &script_fields::SpriteRendererComponent_sorting_layer::Get,
                      &script_fields::SpriteRendererComponent_sorting_layer::Set)
        .def_property("orderInLayer", &script_fields::SpriteRendererComponent_order_in_layer::Get,
                      &script_fields::SpriteRendererComponent_order_in_layer::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<SpriteRendererComponent>("SpriteRendererComponent");
    }
    {
    py::class_<TagComponent> cls(m, "TagComponent");
    cls.def(py::init<>())
        .def_property("tag", &script_fields::TagComponent_tag::Get,
                      &script_fields::TagComponent_tag::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<TagComponent>("TagComponent");
    }
    {
    py::class_<TileLayerComponent> cls(m, "TileLayerComponent");
    cls.def(py::init<>())
        .def_property("layerName", &script_fields::TileLayerComponent_layer_name::Get,
                      &script_fields::TileLayerComponent_layer_name::Set)
        .def_property("layerWidth", &script_fields::TileLayerComponent_layer_width::Get,
                      &script_fields::TileLayerComponent_layer_width::Set)
        .def_property("layerHeight", &script_fields::TileLayerComponent_layer_height::Get,
                      &script_fields::TileLayerComponent_layer_height::Set)
        .def_property("visible", &script_fields::TileLayerComponent_visible::Get,
                      &script_fields::TileLayerComponent_visible::Set)
        .def_property("opacity", &script_fields::TileLayerComponent_opacity::Get,
                      &script_fields::TileLayerComponent_opacity::Set)
        .def_property("offsetX", &script_fields::TileLayerComponent_offset_x::Get,
                      &script_fields::TileLayerComponent_offset_x::Set)
        .def_property("offsetY", &script_fields::TileLayerComponent_offset_y::Get,
                      &script_fields::TileLayerComponent_offset_y::Set)
        .def_property("sortingLayer", &script_fields::TileLayerComponent_sorting_layer::Get,
                      &script_fields::TileLayerComponent_sorting_layer::Set)
        .def_property("orderInLayer", &script_fields::TileLayerComponent_order_in_layer::Get,
                      &script_fields::TileLayerComponent_order_in_layer::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<TileLayerComponent>("TileLayerComponent");
    }
    {
    py::class_<TilemapComponent> cls(m, "TilemapComponent");
    cls.def(py::init<>())
        .def_property("mapWidth", &script_fields::TilemapComponent_map_width::Get,
                      &script_fields::TilemapComponent_map_width::Set)
        .def_property("mapHeight", &script_fields::TilemapComponent_map_height::Get,
                      &script_fields::TilemapComponent_map_height::Set)
        .def_property("tileWidth", &script_fields::TilemapComponent_tile_width::Get,
                      &script_fields::TilemapComponent_tile_width::Set)
        .def_property("tileHeight", &script_fields::TilemapComponent_tile_height::Get,
                      &script_fields::TilemapComponent_tile_height::Set)
        .def_property("pixelsPerUnit", &script_fields::TilemapComponent_pixels_per_unit::Get,
                      &script_fields::TilemapComponent_pixels_per_unit::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<TilemapComponent>("TilemapComponent");
    }
    {
    py::class_<TransformComponent> cls(m, "TransformComponent");
    cls.def(py::init<>())
        .def_property("position", &script_fields::TransformComponent_position::Get,
                      &script_fields::TransformComponent_position::Set)
        .def_property("rotation", &script_fields::TransformComponent_rotation::Get,
                      &script_fields::TransformComponent_rotation::Set)
        .def_property("scale", &script_fields::TransformComponent_scale::Get,
                      &script_fields::TransformComponent_scale::Set)
        ;

    CustomizeComponentBinding(cls);

    RegisterComponentType<TransformComponent>("TransformComponent");
    }
}

} // namespace dodoe::py_bindings

#endif // DODOE_PYTHON_ENABLED

