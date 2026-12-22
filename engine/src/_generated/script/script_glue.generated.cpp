static bool native_AnimationDriveModeComponent_enabled_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AnimationDriveModeComponent>(uuid)) return script_fields::AnimationDriveModeComponent_enabled::Get(*c); return {};
}

static void native_AnimationDriveModeComponent_enabled_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<AnimationDriveModeComponent>(uuid)) script_fields::AnimationDriveModeComponent_enabled::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AnimationDriveModeComponent_enabled_set(uuid, v); })) {}
}

static int native_AnimatorComponent_controller_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AnimatorComponent>(uuid)) { if (auto* obj = c->controller.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_AnimatorComponent_controller_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<AnimatorComponent>(uuid)) {
    if (v == 0) {
        c->controller = {};
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->controller = PPtr<AnimatorController>(static_cast<AnimatorController*>(obj));
        return;
    }
    DO_ERROR("AnimatorComponent.controller: invalid object instance id {}", v);
    c->controller = {};
} else if (TryBufferComponentWrite([uuid, v] { native_AnimatorComponent_controller_set(uuid, v); })) {}
}

static float native_AnimatorComponent_speed_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AnimatorComponent>(uuid)) return script_fields::AnimatorComponent_speed::Get(*c); return {};
}

static void native_AnimatorComponent_speed_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<AnimatorComponent>(uuid)) script_fields::AnimatorComponent_speed::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AnimatorComponent_speed_set(uuid, v); })) {}
}

static bool native_AnimatorComponent_play_on_awake_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AnimatorComponent>(uuid)) return script_fields::AnimatorComponent_play_on_awake::Get(*c); return {};
}

static void native_AnimatorComponent_play_on_awake_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<AnimatorComponent>(uuid)) script_fields::AnimatorComponent_play_on_awake::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AnimatorComponent_play_on_awake_set(uuid, v); })) {}
}

static int native_AudioSourceComponent_clip_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) { if (auto* obj = c->clip.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_AudioSourceComponent_clip_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) {
    if (v == 0) {
        c->clip = {};
        c->dirty = true;
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->clip = PPtr<AudioClip>(static_cast<AudioClip*>(obj));
        c->dirty = true;
        return;
    }
    DO_ERROR("AudioSourceComponent.clip: invalid object instance id {}", v);
    c->clip = {};
        c->dirty = true;
} else if (TryBufferComponentWrite([uuid, v] { native_AudioSourceComponent_clip_set(uuid, v); })) {}
}

static float native_AudioSourceComponent_volume_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) return script_fields::AudioSourceComponent_volume::Get(*c); return {};
}

static void native_AudioSourceComponent_volume_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) script_fields::AudioSourceComponent_volume::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AudioSourceComponent_volume_set(uuid, v); })) {}
}

static float native_AudioSourceComponent_pitch_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) return script_fields::AudioSourceComponent_pitch::Get(*c); return {};
}

static void native_AudioSourceComponent_pitch_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) script_fields::AudioSourceComponent_pitch::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AudioSourceComponent_pitch_set(uuid, v); })) {}
}

static bool native_AudioSourceComponent_loop_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) return script_fields::AudioSourceComponent_loop::Get(*c); return {};
}

static void native_AudioSourceComponent_loop_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) script_fields::AudioSourceComponent_loop::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AudioSourceComponent_loop_set(uuid, v); })) {}
}

static bool native_AudioSourceComponent_play_on_awake_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) return script_fields::AudioSourceComponent_play_on_awake::Get(*c); return {};
}

static void native_AudioSourceComponent_play_on_awake_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) script_fields::AudioSourceComponent_play_on_awake::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AudioSourceComponent_play_on_awake_set(uuid, v); })) {}
}

static float native_AudioSourceComponent_spatial_blend_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) return script_fields::AudioSourceComponent_spatial_blend::Get(*c); return {};
}

static void native_AudioSourceComponent_spatial_blend_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<AudioSourceComponent>(uuid)) script_fields::AudioSourceComponent_spatial_blend::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_AudioSourceComponent_spatial_blend_set(uuid, v); })) {}
}

static const char* native_BoneAttachmentComponent_bone_name_get(uint64_t uuid) {
    DEF_STR_RET(BoneAttachmentComponent_bone_name); if (auto* c = TryGetComponent<BoneAttachmentComponent>(uuid)) { _s_BoneAttachmentComponent_bone_name = script_fields::BoneAttachmentComponent_bone_name::Get(*c); return _s_BoneAttachmentComponent_bone_name.c_str(); } return "";
}

static void native_BoneAttachmentComponent_bone_name_set(uint64_t uuid, const char* v) {
    if (auto* c = TryGetComponent<BoneAttachmentComponent>(uuid)) { if (v) script_fields::BoneAttachmentComponent_bone_name::Set(*c, v); } else if (TryBufferComponentWrite([uuid, _v = std::string(v ? v : "")] { native_BoneAttachmentComponent_bone_name_set(uuid, _v.c_str()); })) {}
}

static void native_BoneAttachmentComponent_local_offset_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<BoneAttachmentComponent>(uuid)) { auto v = script_fields::BoneAttachmentComponent_local_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_BoneAttachmentComponent_local_offset_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<BoneAttachmentComponent>(uuid)) script_fields::BoneAttachmentComponent_local_offset::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_BoneAttachmentComponent_local_offset_set(uuid, x, y, z); })) {}
}

static bool native_BoneAttachmentComponent_follow_rotation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoneAttachmentComponent>(uuid)) return script_fields::BoneAttachmentComponent_follow_rotation::Get(*c); return {};
}

static void native_BoneAttachmentComponent_follow_rotation_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<BoneAttachmentComponent>(uuid)) script_fields::BoneAttachmentComponent_follow_rotation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoneAttachmentComponent_follow_rotation_set(uuid, v); })) {}
}

static void native_BoxColliderComponent_offset_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) { auto v = script_fields::BoxColliderComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_BoxColliderComponent_offset_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_offset::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_BoxColliderComponent_offset_set(uuid, x, y, z); })) {}
}

static void native_BoxColliderComponent_rotation_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) { auto v = script_fields::BoxColliderComponent_rotation::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_BoxColliderComponent_rotation_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_rotation::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_BoxColliderComponent_rotation_set(uuid, x, y, z); })) {}
}

static void native_BoxColliderComponent_size_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) { auto v = script_fields::BoxColliderComponent_size::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_BoxColliderComponent_size_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_size::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_BoxColliderComponent_size_set(uuid, x, y, z); })) {}
}

static bool native_BoxColliderComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) return script_fields::BoxColliderComponent_is_sensor::Get(*c); return {};
}

static void native_BoxColliderComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxColliderComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_BoxColliderComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) return script_fields::BoxColliderComponent_layer::Get(*c); return {};
}

static void native_BoxColliderComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxColliderComponent_layer_set(uuid, v); })) {}
}

static uint native_BoxColliderComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) return script_fields::BoxColliderComponent_mask::Get(*c); return {};
}

static void native_BoxColliderComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxColliderComponent_mask_set(uuid, v); })) {}
}

static float native_BoxColliderComponent_density_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) return script_fields::BoxColliderComponent_density::Get(*c); return {};
}

static void native_BoxColliderComponent_density_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_density::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxColliderComponent_density_set(uuid, v); })) {}
}

static float native_BoxColliderComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) return script_fields::BoxColliderComponent_friction::Get(*c); return {};
}

static void native_BoxColliderComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxColliderComponent_friction_set(uuid, v); })) {}
}

static float native_BoxColliderComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) return script_fields::BoxColliderComponent_restitution::Get(*c); return {};
}

static void native_BoxColliderComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<BoxColliderComponent>(uuid)) script_fields::BoxColliderComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxColliderComponent_restitution_set(uuid, v); })) {}
}

static float native_CameraComponent_zoom_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) return script_fields::CameraComponent_zoom::Get(*c); return {};
}

static void native_CameraComponent_zoom_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) script_fields::CameraComponent_zoom::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CameraComponent_zoom_set(uuid, v); })) {}
}

static float native_CameraComponent_fov_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) return script_fields::CameraComponent_fov::Get(*c); return {};
}

static void native_CameraComponent_fov_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) script_fields::CameraComponent_fov::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CameraComponent_fov_set(uuid, v); })) {}
}

static float native_CameraComponent_near_plane_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) return script_fields::CameraComponent_near_plane::Get(*c); return {};
}

static void native_CameraComponent_near_plane_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) script_fields::CameraComponent_near_plane::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CameraComponent_near_plane_set(uuid, v); })) {}
}

static float native_CameraComponent_far_plane_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) return script_fields::CameraComponent_far_plane::Get(*c); return {};
}

static void native_CameraComponent_far_plane_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) script_fields::CameraComponent_far_plane::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CameraComponent_far_plane_set(uuid, v); })) {}
}

static float native_CameraComponent_aspect_ratio_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) return script_fields::CameraComponent_aspect_ratio::Get(*c); return {};
}

static void native_CameraComponent_aspect_ratio_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) script_fields::CameraComponent_aspect_ratio::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CameraComponent_aspect_ratio_set(uuid, v); })) {}
}

static void native_CameraComponent_background_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<CameraComponent>(uuid)) { auto v = script_fields::CameraComponent_background::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_CameraComponent_background_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<CameraComponent>(uuid)) script_fields::CameraComponent_background::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_CameraComponent_background_set(uuid, r, g, b, a); })) {}
}

static void native_CapsuleColliderComponent_offset_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) { auto v = script_fields::CapsuleColliderComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_CapsuleColliderComponent_offset_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_offset::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_CapsuleColliderComponent_offset_set(uuid, x, y, z); })) {}
}

static void native_CapsuleColliderComponent_rotation_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) { auto v = script_fields::CapsuleColliderComponent_rotation::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_CapsuleColliderComponent_rotation_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_rotation::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_CapsuleColliderComponent_rotation_set(uuid, x, y, z); })) {}
}

static float native_CapsuleColliderComponent_radius_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_radius::Get(*c); return {};
}

static void native_CapsuleColliderComponent_radius_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_radius::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_radius_set(uuid, v); })) {}
}

static float native_CapsuleColliderComponent_half_height_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_half_height::Get(*c); return {};
}

static void native_CapsuleColliderComponent_half_height_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_half_height::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_half_height_set(uuid, v); })) {}
}

static bool native_CapsuleColliderComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_is_sensor::Get(*c); return {};
}

static void native_CapsuleColliderComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_CapsuleColliderComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_layer::Get(*c); return {};
}

static void native_CapsuleColliderComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_layer_set(uuid, v); })) {}
}

static uint native_CapsuleColliderComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_mask::Get(*c); return {};
}

static void native_CapsuleColliderComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_mask_set(uuid, v); })) {}
}

static float native_CapsuleColliderComponent_density_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_density::Get(*c); return {};
}

static void native_CapsuleColliderComponent_density_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_density::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_density_set(uuid, v); })) {}
}

static float native_CapsuleColliderComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_friction::Get(*c); return {};
}

static void native_CapsuleColliderComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_friction_set(uuid, v); })) {}
}

static float native_CapsuleColliderComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) return script_fields::CapsuleColliderComponent_restitution::Get(*c); return {};
}

static void native_CapsuleColliderComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleColliderComponent>(uuid)) script_fields::CapsuleColliderComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleColliderComponent_restitution_set(uuid, v); })) {}
}

static float native_CircleRendererComponent_radius_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) return script_fields::CircleRendererComponent_radius::Get(*c); return {};
}

static void native_CircleRendererComponent_radius_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) script_fields::CircleRendererComponent_radius::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleRendererComponent_radius_set(uuid, v); })) {}
}

static void native_CircleRendererComponent_color_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) { auto v = script_fields::CircleRendererComponent_color::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_CircleRendererComponent_color_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) script_fields::CircleRendererComponent_color::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_CircleRendererComponent_color_set(uuid, r, g, b, a); })) {}
}

static uint native_CircleRendererComponent_segments_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) return script_fields::CircleRendererComponent_segments::Get(*c); return {};
}

static void native_CircleRendererComponent_segments_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) script_fields::CircleRendererComponent_segments::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleRendererComponent_segments_set(uuid, v); })) {}
}

static float native_CircleRendererComponent_thickness_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) return script_fields::CircleRendererComponent_thickness::Get(*c); return {};
}

static void native_CircleRendererComponent_thickness_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CircleRendererComponent>(uuid)) script_fields::CircleRendererComponent_thickness::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleRendererComponent_thickness_set(uuid, v); })) {}
}

static void native_BoxCollider2DComponent_offset_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) { auto v = script_fields::BoxCollider2DComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_BoxCollider2DComponent_offset_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_offset::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_BoxCollider2DComponent_offset_set(uuid, x, y); })) {}
}

static void native_BoxCollider2DComponent_size_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) { auto v = script_fields::BoxCollider2DComponent_size::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_BoxCollider2DComponent_size_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_size::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_BoxCollider2DComponent_size_set(uuid, x, y); })) {}
}

static bool native_BoxCollider2DComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) return script_fields::BoxCollider2DComponent_is_sensor::Get(*c); return {};
}

static void native_BoxCollider2DComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxCollider2DComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_BoxCollider2DComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) return script_fields::BoxCollider2DComponent_layer::Get(*c); return {};
}

static void native_BoxCollider2DComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxCollider2DComponent_layer_set(uuid, v); })) {}
}

static uint native_BoxCollider2DComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) return script_fields::BoxCollider2DComponent_mask::Get(*c); return {};
}

static void native_BoxCollider2DComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxCollider2DComponent_mask_set(uuid, v); })) {}
}

static float native_BoxCollider2DComponent_density_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) return script_fields::BoxCollider2DComponent_density::Get(*c); return {};
}

static void native_BoxCollider2DComponent_density_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_density::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxCollider2DComponent_density_set(uuid, v); })) {}
}

static float native_BoxCollider2DComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) return script_fields::BoxCollider2DComponent_friction::Get(*c); return {};
}

static void native_BoxCollider2DComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxCollider2DComponent_friction_set(uuid, v); })) {}
}

static float native_BoxCollider2DComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) return script_fields::BoxCollider2DComponent_restitution::Get(*c); return {};
}

static void native_BoxCollider2DComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxCollider2DComponent_restitution_set(uuid, v); })) {}
}

static float native_BoxCollider2DComponent_restitution_threshold_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) return script_fields::BoxCollider2DComponent_restitution_threshold::Get(*c); return {};
}

static void native_BoxCollider2DComponent_restitution_threshold_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<BoxCollider2DComponent>(uuid)) script_fields::BoxCollider2DComponent_restitution_threshold::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_BoxCollider2DComponent_restitution_threshold_set(uuid, v); })) {}
}

static void native_CircleCollider2DComponent_offset_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) { auto v = script_fields::CircleCollider2DComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_CircleCollider2DComponent_offset_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_offset::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_CircleCollider2DComponent_offset_set(uuid, x, y); })) {}
}

static float native_CircleCollider2DComponent_radius_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_radius::Get(*c); return {};
}

static void native_CircleCollider2DComponent_radius_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_radius::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_radius_set(uuid, v); })) {}
}

static bool native_CircleCollider2DComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_is_sensor::Get(*c); return {};
}

static void native_CircleCollider2DComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_CircleCollider2DComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_layer::Get(*c); return {};
}

static void native_CircleCollider2DComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_layer_set(uuid, v); })) {}
}

static uint native_CircleCollider2DComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_mask::Get(*c); return {};
}

static void native_CircleCollider2DComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_mask_set(uuid, v); })) {}
}

static float native_CircleCollider2DComponent_density_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_density::Get(*c); return {};
}

static void native_CircleCollider2DComponent_density_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_density::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_density_set(uuid, v); })) {}
}

static float native_CircleCollider2DComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_friction::Get(*c); return {};
}

static void native_CircleCollider2DComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_friction_set(uuid, v); })) {}
}

static float native_CircleCollider2DComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_restitution::Get(*c); return {};
}

static void native_CircleCollider2DComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_restitution_set(uuid, v); })) {}
}

static float native_CircleCollider2DComponent_restitution_threshold_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) return script_fields::CircleCollider2DComponent_restitution_threshold::Get(*c); return {};
}

static void native_CircleCollider2DComponent_restitution_threshold_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CircleCollider2DComponent>(uuid)) script_fields::CircleCollider2DComponent_restitution_threshold::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CircleCollider2DComponent_restitution_threshold_set(uuid, v); })) {}
}

static void native_CapsuleCollider2DComponent_offset_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) { auto v = script_fields::CapsuleCollider2DComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_CapsuleCollider2DComponent_offset_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_offset::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_CapsuleCollider2DComponent_offset_set(uuid, x, y); })) {}
}

static void native_CapsuleCollider2DComponent_size_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) { auto v = script_fields::CapsuleCollider2DComponent_size::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_CapsuleCollider2DComponent_size_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_size::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_CapsuleCollider2DComponent_size_set(uuid, x, y); })) {}
}

static float native_CapsuleCollider2DComponent_radius_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_radius::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_radius_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_radius::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_radius_set(uuid, v); })) {}
}

static bool native_CapsuleCollider2DComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_is_sensor::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_CapsuleCollider2DComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_layer::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_layer_set(uuid, v); })) {}
}

static uint native_CapsuleCollider2DComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_mask::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_mask_set(uuid, v); })) {}
}

static float native_CapsuleCollider2DComponent_density_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_density::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_density_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_density::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_density_set(uuid, v); })) {}
}

static float native_CapsuleCollider2DComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_friction::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_friction_set(uuid, v); })) {}
}

static float native_CapsuleCollider2DComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_restitution::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_restitution_set(uuid, v); })) {}
}

static float native_CapsuleCollider2DComponent_restitution_threshold_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) return script_fields::CapsuleCollider2DComponent_restitution_threshold::Get(*c); return {};
}

static void native_CapsuleCollider2DComponent_restitution_threshold_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<CapsuleCollider2DComponent>(uuid)) script_fields::CapsuleCollider2DComponent_restitution_threshold::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_CapsuleCollider2DComponent_restitution_threshold_set(uuid, v); })) {}
}

static void native_EdgeCollider2DComponent_offset_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) { auto v = script_fields::EdgeCollider2DComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_EdgeCollider2DComponent_offset_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) script_fields::EdgeCollider2DComponent_offset::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_EdgeCollider2DComponent_offset_set(uuid, x, y); })) {}
}

static bool native_EdgeCollider2DComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) return script_fields::EdgeCollider2DComponent_is_sensor::Get(*c); return {};
}

static void native_EdgeCollider2DComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) script_fields::EdgeCollider2DComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_EdgeCollider2DComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_EdgeCollider2DComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) return script_fields::EdgeCollider2DComponent_layer::Get(*c); return {};
}

static void native_EdgeCollider2DComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) script_fields::EdgeCollider2DComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_EdgeCollider2DComponent_layer_set(uuid, v); })) {}
}

static uint native_EdgeCollider2DComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) return script_fields::EdgeCollider2DComponent_mask::Get(*c); return {};
}

static void native_EdgeCollider2DComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) script_fields::EdgeCollider2DComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_EdgeCollider2DComponent_mask_set(uuid, v); })) {}
}

static float native_EdgeCollider2DComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) return script_fields::EdgeCollider2DComponent_friction::Get(*c); return {};
}

static void native_EdgeCollider2DComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) script_fields::EdgeCollider2DComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_EdgeCollider2DComponent_friction_set(uuid, v); })) {}
}

static float native_EdgeCollider2DComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) return script_fields::EdgeCollider2DComponent_restitution::Get(*c); return {};
}

static void native_EdgeCollider2DComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<EdgeCollider2DComponent>(uuid)) script_fields::EdgeCollider2DComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_EdgeCollider2DComponent_restitution_set(uuid, v); })) {}
}

static void native_PolygonCollider2DComponent_offset_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) { auto v = script_fields::PolygonCollider2DComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_PolygonCollider2DComponent_offset_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_offset::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_PolygonCollider2DComponent_offset_set(uuid, x, y); })) {}
}

static bool native_PolygonCollider2DComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) return script_fields::PolygonCollider2DComponent_is_sensor::Get(*c); return {};
}

static void native_PolygonCollider2DComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PolygonCollider2DComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_PolygonCollider2DComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) return script_fields::PolygonCollider2DComponent_layer::Get(*c); return {};
}

static void native_PolygonCollider2DComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PolygonCollider2DComponent_layer_set(uuid, v); })) {}
}

static uint native_PolygonCollider2DComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) return script_fields::PolygonCollider2DComponent_mask::Get(*c); return {};
}

static void native_PolygonCollider2DComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PolygonCollider2DComponent_mask_set(uuid, v); })) {}
}

static float native_PolygonCollider2DComponent_density_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) return script_fields::PolygonCollider2DComponent_density::Get(*c); return {};
}

static void native_PolygonCollider2DComponent_density_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_density::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PolygonCollider2DComponent_density_set(uuid, v); })) {}
}

static float native_PolygonCollider2DComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) return script_fields::PolygonCollider2DComponent_friction::Get(*c); return {};
}

static void native_PolygonCollider2DComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PolygonCollider2DComponent_friction_set(uuid, v); })) {}
}

static float native_PolygonCollider2DComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) return script_fields::PolygonCollider2DComponent_restitution::Get(*c); return {};
}

static void native_PolygonCollider2DComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PolygonCollider2DComponent_restitution_set(uuid, v); })) {}
}

static float native_PolygonCollider2DComponent_restitution_threshold_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) return script_fields::PolygonCollider2DComponent_restitution_threshold::Get(*c); return {};
}

static void native_PolygonCollider2DComponent_restitution_threshold_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<PolygonCollider2DComponent>(uuid)) script_fields::PolygonCollider2DComponent_restitution_threshold::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PolygonCollider2DComponent_restitution_threshold_set(uuid, v); })) {}
}

static int native_DecalRendererComponent_texture_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) { if (auto* obj = c->texture.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_DecalRendererComponent_texture_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) {
    if (v == 0) {
        c->texture = {};
        c->dirty = true;
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->texture = PPtr<Texture2D>(static_cast<Texture2D*>(obj));
        c->dirty = true;
        return;
    }
    DO_ERROR("DecalRendererComponent.texture: invalid object instance id {}", v);
    c->texture = {};
        c->dirty = true;
} else if (TryBufferComponentWrite([uuid, v] { native_DecalRendererComponent_texture_set(uuid, v); })) {}
}

static void native_DecalRendererComponent_tint_get(uint64_t uuid, float* x, float* y, float* z, float* w) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (w) *w = 0; if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) { auto v = script_fields::DecalRendererComponent_tint::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; if (w) *w = v.w; }
}

static void native_DecalRendererComponent_tint_set(uint64_t uuid, float x, float y, float z, float w) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) script_fields::DecalRendererComponent_tint::Set(*c, Vector4f{x, y, z, w}); else if (TryBufferComponentWrite([uuid, x, y, z, w] { native_DecalRendererComponent_tint_set(uuid, x, y, z, w); })) {}
}

static float native_DecalRendererComponent_opacity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) return script_fields::DecalRendererComponent_opacity::Get(*c); return {};
}

static void native_DecalRendererComponent_opacity_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) script_fields::DecalRendererComponent_opacity::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DecalRendererComponent_opacity_set(uuid, v); })) {}
}

static float native_DecalRendererComponent_projection_depth_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) return script_fields::DecalRendererComponent_projection_depth::Get(*c); return {};
}

static void native_DecalRendererComponent_projection_depth_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) script_fields::DecalRendererComponent_projection_depth::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DecalRendererComponent_projection_depth_set(uuid, v); })) {}
}

static float native_DecalRendererComponent_normal_fade_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) return script_fields::DecalRendererComponent_normal_fade::Get(*c); return {};
}

static void native_DecalRendererComponent_normal_fade_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) script_fields::DecalRendererComponent_normal_fade::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DecalRendererComponent_normal_fade_set(uuid, v); })) {}
}

static float native_DecalRendererComponent_edge_fade_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) return script_fields::DecalRendererComponent_edge_fade::Get(*c); return {};
}

static void native_DecalRendererComponent_edge_fade_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) script_fields::DecalRendererComponent_edge_fade::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DecalRendererComponent_edge_fade_set(uuid, v); })) {}
}

static bool native_DecalRendererComponent_enabled_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) return script_fields::DecalRendererComponent_enabled::Get(*c); return {};
}

static void native_DecalRendererComponent_enabled_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<DecalRendererComponent>(uuid)) script_fields::DecalRendererComponent_enabled::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DecalRendererComponent_enabled_set(uuid, v); })) {}
}

static void native_FoliageRendererInstance_position_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) { auto v = script_fields::FoliageRendererInstance_position::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_FoliageRendererInstance_position_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) script_fields::FoliageRendererInstance_position::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_FoliageRendererInstance_position_set(uuid, x, y, z); })) {}
}

static void native_FoliageRendererInstance_rotation_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) { auto v = script_fields::FoliageRendererInstance_rotation::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_FoliageRendererInstance_rotation_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) script_fields::FoliageRendererInstance_rotation::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_FoliageRendererInstance_rotation_set(uuid, x, y, z); })) {}
}

static void native_FoliageRendererInstance_scale_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) { auto v = script_fields::FoliageRendererInstance_scale::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_FoliageRendererInstance_scale_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) script_fields::FoliageRendererInstance_scale::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_FoliageRendererInstance_scale_set(uuid, x, y, z); })) {}
}

static void native_FoliageRendererInstance_color_tint_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) { auto v = script_fields::FoliageRendererInstance_color_tint::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_FoliageRendererInstance_color_tint_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) script_fields::FoliageRendererInstance_color_tint::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_FoliageRendererInstance_color_tint_set(uuid, r, g, b, a); })) {}
}

static float native_FoliageRendererInstance_wind_phase_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) return script_fields::FoliageRendererInstance_wind_phase::Get(*c); return {};
}

static void native_FoliageRendererInstance_wind_phase_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) script_fields::FoliageRendererInstance_wind_phase::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_FoliageRendererInstance_wind_phase_set(uuid, v); })) {}
}

static float native_FoliageRendererInstance_variation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) return script_fields::FoliageRendererInstance_variation::Get(*c); return {};
}

static void native_FoliageRendererInstance_variation_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<FoliageRendererInstance>(uuid)) script_fields::FoliageRendererInstance_variation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_FoliageRendererInstance_variation_set(uuid, v); })) {}
}

static int native_FoliageRendererComponent_mesh_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) { if (auto* obj = c->mesh.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_FoliageRendererComponent_mesh_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) {
    if (v == 0) {
        c->mesh = {};
        c->dirty = true;
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->mesh = PPtr<Mesh>(static_cast<Mesh*>(obj));
        c->dirty = true;
        return;
    }
    DO_ERROR("FoliageRendererComponent.mesh: invalid object instance id {}", v);
    c->mesh = {};
        c->dirty = true;
} else if (TryBufferComponentWrite([uuid, v] { native_FoliageRendererComponent_mesh_set(uuid, v); })) {}
}

static bool native_FoliageRendererComponent_visible_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) return script_fields::FoliageRendererComponent_visible::Get(*c); return {};
}

static void native_FoliageRendererComponent_visible_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) script_fields::FoliageRendererComponent_visible::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_FoliageRendererComponent_visible_set(uuid, v); })) {}
}

static bool native_FoliageRendererComponent_cast_shadow_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) return script_fields::FoliageRendererComponent_cast_shadow::Get(*c); return {};
}

static void native_FoliageRendererComponent_cast_shadow_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) script_fields::FoliageRendererComponent_cast_shadow::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_FoliageRendererComponent_cast_shadow_set(uuid, v); })) {}
}

static void native_FoliageRendererComponent_instance_bounds_extent_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) { auto v = script_fields::FoliageRendererComponent_instance_bounds_extent::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_FoliageRendererComponent_instance_bounds_extent_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<FoliageRendererComponent>(uuid)) script_fields::FoliageRendererComponent_instance_bounds_extent::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_FoliageRendererComponent_instance_bounds_extent_set(uuid, x, y, z); })) {}
}

static uint64_t native_HierarchyComponent_parent_uuid_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<HierarchyComponent>(uuid)) return (uint64_t)script_fields::HierarchyComponent_parent_uuid::Get(*c); return 0;
}

static void native_HierarchyComponent_parent_uuid_set(uint64_t uuid, uint64_t v) {
    if (auto* c = TryGetComponent<HierarchyComponent>(uuid)) script_fields::HierarchyComponent_parent_uuid::Set(*c, UUID(v)); else if (TryBufferComponentWrite([uuid, v] { native_HierarchyComponent_parent_uuid_set(uuid, v); })) {}
}

static int native_HierarchyComponent_child_count_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<HierarchyComponent>(uuid)) return script_fields::HierarchyComponent_child_count::Get(*c); return {};
}

static void native_HierarchyComponent_child_count_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<HierarchyComponent>(uuid)) script_fields::HierarchyComponent_child_count::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_HierarchyComponent_child_count_set(uuid, v); })) {}
}

static uint64_t native_DistanceJoint2DComponent_target_entity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) return (uint64_t)script_fields::DistanceJoint2DComponent_target_entity::Get(*c); return 0;
}

static void native_DistanceJoint2DComponent_target_entity_set(uint64_t uuid, uint64_t v) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) script_fields::DistanceJoint2DComponent_target_entity::Set(*c, UUID(v)); else if (TryBufferComponentWrite([uuid, v] { native_DistanceJoint2DComponent_target_entity_set(uuid, v); })) {}
}

static void native_DistanceJoint2DComponent_local_anchor_a_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) { auto v = script_fields::DistanceJoint2DComponent_local_anchor_a::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_DistanceJoint2DComponent_local_anchor_a_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) script_fields::DistanceJoint2DComponent_local_anchor_a::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_DistanceJoint2DComponent_local_anchor_a_set(uuid, x, y); })) {}
}

static void native_DistanceJoint2DComponent_local_anchor_b_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) { auto v = script_fields::DistanceJoint2DComponent_local_anchor_b::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_DistanceJoint2DComponent_local_anchor_b_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) script_fields::DistanceJoint2DComponent_local_anchor_b::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_DistanceJoint2DComponent_local_anchor_b_set(uuid, x, y); })) {}
}

static float native_DistanceJoint2DComponent_length_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) return script_fields::DistanceJoint2DComponent_length::Get(*c); return {};
}

static void native_DistanceJoint2DComponent_length_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) script_fields::DistanceJoint2DComponent_length::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DistanceJoint2DComponent_length_set(uuid, v); })) {}
}

static float native_DistanceJoint2DComponent_frequency_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) return script_fields::DistanceJoint2DComponent_frequency::Get(*c); return {};
}

static void native_DistanceJoint2DComponent_frequency_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) script_fields::DistanceJoint2DComponent_frequency::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DistanceJoint2DComponent_frequency_set(uuid, v); })) {}
}

static float native_DistanceJoint2DComponent_damping_ratio_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) return script_fields::DistanceJoint2DComponent_damping_ratio::Get(*c); return {};
}

static void native_DistanceJoint2DComponent_damping_ratio_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DistanceJoint2DComponent>(uuid)) script_fields::DistanceJoint2DComponent_damping_ratio::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DistanceJoint2DComponent_damping_ratio_set(uuid, v); })) {}
}

static uint64_t native_FixedJoint2DComponent_target_entity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) return (uint64_t)script_fields::FixedJoint2DComponent_target_entity::Get(*c); return 0;
}

static void native_FixedJoint2DComponent_target_entity_set(uint64_t uuid, uint64_t v) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) script_fields::FixedJoint2DComponent_target_entity::Set(*c, UUID(v)); else if (TryBufferComponentWrite([uuid, v] { native_FixedJoint2DComponent_target_entity_set(uuid, v); })) {}
}

static void native_FixedJoint2DComponent_local_anchor_a_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) { auto v = script_fields::FixedJoint2DComponent_local_anchor_a::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_FixedJoint2DComponent_local_anchor_a_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) script_fields::FixedJoint2DComponent_local_anchor_a::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_FixedJoint2DComponent_local_anchor_a_set(uuid, x, y); })) {}
}

static void native_FixedJoint2DComponent_local_anchor_b_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) { auto v = script_fields::FixedJoint2DComponent_local_anchor_b::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_FixedJoint2DComponent_local_anchor_b_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) script_fields::FixedJoint2DComponent_local_anchor_b::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_FixedJoint2DComponent_local_anchor_b_set(uuid, x, y); })) {}
}

static float native_FixedJoint2DComponent_frequency_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) return script_fields::FixedJoint2DComponent_frequency::Get(*c); return {};
}

static void native_FixedJoint2DComponent_frequency_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) script_fields::FixedJoint2DComponent_frequency::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_FixedJoint2DComponent_frequency_set(uuid, v); })) {}
}

static float native_FixedJoint2DComponent_damping_ratio_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) return script_fields::FixedJoint2DComponent_damping_ratio::Get(*c); return {};
}

static void native_FixedJoint2DComponent_damping_ratio_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<FixedJoint2DComponent>(uuid)) script_fields::FixedJoint2DComponent_damping_ratio::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_FixedJoint2DComponent_damping_ratio_set(uuid, v); })) {}
}

static uint64_t native_RevoluteJoint2DComponent_target_entity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) return (uint64_t)script_fields::RevoluteJoint2DComponent_target_entity::Get(*c); return 0;
}

static void native_RevoluteJoint2DComponent_target_entity_set(uint64_t uuid, uint64_t v) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_target_entity::Set(*c, UUID(v)); else if (TryBufferComponentWrite([uuid, v] { native_RevoluteJoint2DComponent_target_entity_set(uuid, v); })) {}
}

static void native_RevoluteJoint2DComponent_local_anchor_a_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) { auto v = script_fields::RevoluteJoint2DComponent_local_anchor_a::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_RevoluteJoint2DComponent_local_anchor_a_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_local_anchor_a::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_RevoluteJoint2DComponent_local_anchor_a_set(uuid, x, y); })) {}
}

static void native_RevoluteJoint2DComponent_local_anchor_b_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) { auto v = script_fields::RevoluteJoint2DComponent_local_anchor_b::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_RevoluteJoint2DComponent_local_anchor_b_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_local_anchor_b::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_RevoluteJoint2DComponent_local_anchor_b_set(uuid, x, y); })) {}
}

static bool native_RevoluteJoint2DComponent_enable_limit_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) return script_fields::RevoluteJoint2DComponent_enable_limit::Get(*c); return {};
}

static void native_RevoluteJoint2DComponent_enable_limit_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_enable_limit::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RevoluteJoint2DComponent_enable_limit_set(uuid, v); })) {}
}

static float native_RevoluteJoint2DComponent_lower_angle_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) return script_fields::RevoluteJoint2DComponent_lower_angle::Get(*c); return {};
}

static void native_RevoluteJoint2DComponent_lower_angle_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_lower_angle::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RevoluteJoint2DComponent_lower_angle_set(uuid, v); })) {}
}

static float native_RevoluteJoint2DComponent_upper_angle_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) return script_fields::RevoluteJoint2DComponent_upper_angle::Get(*c); return {};
}

static void native_RevoluteJoint2DComponent_upper_angle_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_upper_angle::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RevoluteJoint2DComponent_upper_angle_set(uuid, v); })) {}
}

static bool native_RevoluteJoint2DComponent_enable_motor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) return script_fields::RevoluteJoint2DComponent_enable_motor::Get(*c); return {};
}

static void native_RevoluteJoint2DComponent_enable_motor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_enable_motor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RevoluteJoint2DComponent_enable_motor_set(uuid, v); })) {}
}

static float native_RevoluteJoint2DComponent_motor_speed_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) return script_fields::RevoluteJoint2DComponent_motor_speed::Get(*c); return {};
}

static void native_RevoluteJoint2DComponent_motor_speed_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_motor_speed::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RevoluteJoint2DComponent_motor_speed_set(uuid, v); })) {}
}

static float native_RevoluteJoint2DComponent_max_motor_torque_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) return script_fields::RevoluteJoint2DComponent_max_motor_torque::Get(*c); return {};
}

static void native_RevoluteJoint2DComponent_max_motor_torque_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RevoluteJoint2DComponent>(uuid)) script_fields::RevoluteJoint2DComponent_max_motor_torque::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RevoluteJoint2DComponent_max_motor_torque_set(uuid, v); })) {}
}

static uint64_t native_SliderJoint2DComponent_target_entity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) return (uint64_t)script_fields::SliderJoint2DComponent_target_entity::Get(*c); return 0;
}

static void native_SliderJoint2DComponent_target_entity_set(uint64_t uuid, uint64_t v) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_target_entity::Set(*c, UUID(v)); else if (TryBufferComponentWrite([uuid, v] { native_SliderJoint2DComponent_target_entity_set(uuid, v); })) {}
}

static void native_SliderJoint2DComponent_local_anchor_a_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) { auto v = script_fields::SliderJoint2DComponent_local_anchor_a::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_SliderJoint2DComponent_local_anchor_a_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_local_anchor_a::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_SliderJoint2DComponent_local_anchor_a_set(uuid, x, y); })) {}
}

static void native_SliderJoint2DComponent_local_anchor_b_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) { auto v = script_fields::SliderJoint2DComponent_local_anchor_b::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_SliderJoint2DComponent_local_anchor_b_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_local_anchor_b::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_SliderJoint2DComponent_local_anchor_b_set(uuid, x, y); })) {}
}

static void native_SliderJoint2DComponent_axis_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) { auto v = script_fields::SliderJoint2DComponent_axis::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_SliderJoint2DComponent_axis_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_axis::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_SliderJoint2DComponent_axis_set(uuid, x, y); })) {}
}

static bool native_SliderJoint2DComponent_enable_limit_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) return script_fields::SliderJoint2DComponent_enable_limit::Get(*c); return {};
}

static void native_SliderJoint2DComponent_enable_limit_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_enable_limit::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SliderJoint2DComponent_enable_limit_set(uuid, v); })) {}
}

static float native_SliderJoint2DComponent_lower_translation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) return script_fields::SliderJoint2DComponent_lower_translation::Get(*c); return {};
}

static void native_SliderJoint2DComponent_lower_translation_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_lower_translation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SliderJoint2DComponent_lower_translation_set(uuid, v); })) {}
}

static float native_SliderJoint2DComponent_upper_translation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) return script_fields::SliderJoint2DComponent_upper_translation::Get(*c); return {};
}

static void native_SliderJoint2DComponent_upper_translation_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_upper_translation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SliderJoint2DComponent_upper_translation_set(uuid, v); })) {}
}

static bool native_SliderJoint2DComponent_enable_motor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) return script_fields::SliderJoint2DComponent_enable_motor::Get(*c); return {};
}

static void native_SliderJoint2DComponent_enable_motor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_enable_motor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SliderJoint2DComponent_enable_motor_set(uuid, v); })) {}
}

static float native_SliderJoint2DComponent_motor_speed_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) return script_fields::SliderJoint2DComponent_motor_speed::Get(*c); return {};
}

static void native_SliderJoint2DComponent_motor_speed_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_motor_speed::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SliderJoint2DComponent_motor_speed_set(uuid, v); })) {}
}

static float native_SliderJoint2DComponent_max_motor_force_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) return script_fields::SliderJoint2DComponent_max_motor_force::Get(*c); return {};
}

static void native_SliderJoint2DComponent_max_motor_force_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SliderJoint2DComponent>(uuid)) script_fields::SliderJoint2DComponent_max_motor_force::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SliderJoint2DComponent_max_motor_force_set(uuid, v); })) {}
}

static uint64_t native_WheelJoint2DComponent_target_entity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return (uint64_t)script_fields::WheelJoint2DComponent_target_entity::Get(*c); return 0;
}

static void native_WheelJoint2DComponent_target_entity_set(uint64_t uuid, uint64_t v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_target_entity::Set(*c, UUID(v)); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_target_entity_set(uuid, v); })) {}
}

static void native_WheelJoint2DComponent_local_anchor_a_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) { auto v = script_fields::WheelJoint2DComponent_local_anchor_a::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_WheelJoint2DComponent_local_anchor_a_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_local_anchor_a::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_WheelJoint2DComponent_local_anchor_a_set(uuid, x, y); })) {}
}

static void native_WheelJoint2DComponent_local_anchor_b_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) { auto v = script_fields::WheelJoint2DComponent_local_anchor_b::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_WheelJoint2DComponent_local_anchor_b_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_local_anchor_b::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_WheelJoint2DComponent_local_anchor_b_set(uuid, x, y); })) {}
}

static void native_WheelJoint2DComponent_axis_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) { auto v = script_fields::WheelJoint2DComponent_axis::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_WheelJoint2DComponent_axis_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_axis::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_WheelJoint2DComponent_axis_set(uuid, x, y); })) {}
}

static float native_WheelJoint2DComponent_frequency_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_frequency::Get(*c); return {};
}

static void native_WheelJoint2DComponent_frequency_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_frequency::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_frequency_set(uuid, v); })) {}
}

static float native_WheelJoint2DComponent_damping_ratio_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_damping_ratio::Get(*c); return {};
}

static void native_WheelJoint2DComponent_damping_ratio_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_damping_ratio::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_damping_ratio_set(uuid, v); })) {}
}

static bool native_WheelJoint2DComponent_enable_limit_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_enable_limit::Get(*c); return {};
}

static void native_WheelJoint2DComponent_enable_limit_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_enable_limit::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_enable_limit_set(uuid, v); })) {}
}

static float native_WheelJoint2DComponent_lower_translation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_lower_translation::Get(*c); return {};
}

static void native_WheelJoint2DComponent_lower_translation_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_lower_translation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_lower_translation_set(uuid, v); })) {}
}

static float native_WheelJoint2DComponent_upper_translation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_upper_translation::Get(*c); return {};
}

static void native_WheelJoint2DComponent_upper_translation_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_upper_translation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_upper_translation_set(uuid, v); })) {}
}

static bool native_WheelJoint2DComponent_enable_motor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_enable_motor::Get(*c); return {};
}

static void native_WheelJoint2DComponent_enable_motor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_enable_motor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_enable_motor_set(uuid, v); })) {}
}

static float native_WheelJoint2DComponent_motor_speed_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_motor_speed::Get(*c); return {};
}

static void native_WheelJoint2DComponent_motor_speed_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_motor_speed::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_motor_speed_set(uuid, v); })) {}
}

static float native_WheelJoint2DComponent_max_motor_torque_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) return script_fields::WheelJoint2DComponent_max_motor_torque::Get(*c); return {};
}

static void native_WheelJoint2DComponent_max_motor_torque_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<WheelJoint2DComponent>(uuid)) script_fields::WheelJoint2DComponent_max_motor_torque::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_WheelJoint2DComponent_max_motor_torque_set(uuid, v); })) {}
}

static void native_DirectionalLightComponent_color_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<DirectionalLightComponent>(uuid)) { auto v = script_fields::DirectionalLightComponent_color::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_DirectionalLightComponent_color_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<DirectionalLightComponent>(uuid)) script_fields::DirectionalLightComponent_color::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_DirectionalLightComponent_color_set(uuid, r, g, b, a); })) {}
}

static float native_DirectionalLightComponent_intensity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<DirectionalLightComponent>(uuid)) return script_fields::DirectionalLightComponent_intensity::Get(*c); return {};
}

static void native_DirectionalLightComponent_intensity_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<DirectionalLightComponent>(uuid)) script_fields::DirectionalLightComponent_intensity::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_DirectionalLightComponent_intensity_set(uuid, v); })) {}
}

static void native_PointLightComponent_color_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<PointLightComponent>(uuid)) { auto v = script_fields::PointLightComponent_color::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_PointLightComponent_color_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<PointLightComponent>(uuid)) script_fields::PointLightComponent_color::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_PointLightComponent_color_set(uuid, r, g, b, a); })) {}
}

static float native_PointLightComponent_intensity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PointLightComponent>(uuid)) return script_fields::PointLightComponent_intensity::Get(*c); return {};
}

static void native_PointLightComponent_intensity_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<PointLightComponent>(uuid)) script_fields::PointLightComponent_intensity::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PointLightComponent_intensity_set(uuid, v); })) {}
}

static float native_PointLightComponent_radius_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PointLightComponent>(uuid)) return script_fields::PointLightComponent_radius::Get(*c); return {};
}

static void native_PointLightComponent_radius_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<PointLightComponent>(uuid)) script_fields::PointLightComponent_radius::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PointLightComponent_radius_set(uuid, v); })) {}
}

static float native_PointLightComponent_range_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PointLightComponent>(uuid)) return script_fields::PointLightComponent_range::Get(*c); return {};
}

static void native_PointLightComponent_range_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<PointLightComponent>(uuid)) script_fields::PointLightComponent_range::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PointLightComponent_range_set(uuid, v); })) {}
}

static void native_SpotLightComponent_color_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) { auto v = script_fields::SpotLightComponent_color::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_SpotLightComponent_color_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) script_fields::SpotLightComponent_color::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_SpotLightComponent_color_set(uuid, r, g, b, a); })) {}
}

static float native_SpotLightComponent_intensity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) return script_fields::SpotLightComponent_intensity::Get(*c); return {};
}

static void native_SpotLightComponent_intensity_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) script_fields::SpotLightComponent_intensity::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpotLightComponent_intensity_set(uuid, v); })) {}
}

static float native_SpotLightComponent_radius_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) return script_fields::SpotLightComponent_radius::Get(*c); return {};
}

static void native_SpotLightComponent_radius_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) script_fields::SpotLightComponent_radius::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpotLightComponent_radius_set(uuid, v); })) {}
}

static float native_SpotLightComponent_range_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) return script_fields::SpotLightComponent_range::Get(*c); return {};
}

static void native_SpotLightComponent_range_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) script_fields::SpotLightComponent_range::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpotLightComponent_range_set(uuid, v); })) {}
}

static float native_SpotLightComponent_inner_angle_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) return script_fields::SpotLightComponent_inner_angle::Get(*c); return {};
}

static void native_SpotLightComponent_inner_angle_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) script_fields::SpotLightComponent_inner_angle::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpotLightComponent_inner_angle_set(uuid, v); })) {}
}

static float native_SpotLightComponent_outer_angle_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) return script_fields::SpotLightComponent_outer_angle::Get(*c); return {};
}

static void native_SpotLightComponent_outer_angle_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SpotLightComponent>(uuid)) script_fields::SpotLightComponent_outer_angle::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpotLightComponent_outer_angle_set(uuid, v); })) {}
}

static void native_LineRendererComponent_direction_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) { auto v = script_fields::LineRendererComponent_direction::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_LineRendererComponent_direction_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) script_fields::LineRendererComponent_direction::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_LineRendererComponent_direction_set(uuid, x, y); })) {}
}

static float native_LineRendererComponent_length_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) return script_fields::LineRendererComponent_length::Get(*c); return {};
}

static void native_LineRendererComponent_length_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) script_fields::LineRendererComponent_length::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_LineRendererComponent_length_set(uuid, v); })) {}
}

static float native_LineRendererComponent_thickness_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) return script_fields::LineRendererComponent_thickness::Get(*c); return {};
}

static void native_LineRendererComponent_thickness_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) script_fields::LineRendererComponent_thickness::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_LineRendererComponent_thickness_set(uuid, v); })) {}
}

static void native_LineRendererComponent_color_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) { auto v = script_fields::LineRendererComponent_color::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_LineRendererComponent_color_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<LineRendererComponent>(uuid)) script_fields::LineRendererComponent_color::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_LineRendererComponent_color_set(uuid, r, g, b, a); })) {}
}

static const char* native_LuaScriptComponent_script_path_get(uint64_t uuid) {
    DEF_STR_RET(LuaScriptComponent_script_path); if (auto* c = TryGetComponent<LuaScriptComponent>(uuid)) { _s_LuaScriptComponent_script_path = script_fields::LuaScriptComponent_script_path::Get(*c); return _s_LuaScriptComponent_script_path.c_str(); } return "";
}

static void native_LuaScriptComponent_script_path_set(uint64_t uuid, const char* v) {
    if (auto* c = TryGetComponent<LuaScriptComponent>(uuid)) { if (v) script_fields::LuaScriptComponent_script_path::Set(*c, v); } else if (TryBufferComponentWrite([uuid, _v = std::string(v ? v : "")] { native_LuaScriptComponent_script_path_set(uuid, _v.c_str()); })) {}
}

static bool native_LuaScriptComponent_enabled_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<LuaScriptComponent>(uuid)) return script_fields::LuaScriptComponent_enabled::Get(*c); return {};
}

static void native_LuaScriptComponent_enabled_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<LuaScriptComponent>(uuid)) script_fields::LuaScriptComponent_enabled::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_LuaScriptComponent_enabled_set(uuid, v); })) {}
}

static int native_MeshRendererComponent_mesh_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) { if (auto* obj = c->mesh.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_MeshRendererComponent_mesh_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) {
    if (v == 0) {
        c->mesh = {};
        c->dirty = true;
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->mesh = PPtr<Mesh>(static_cast<Mesh*>(obj));
        c->dirty = true;
        return;
    }
    DO_ERROR("MeshRendererComponent.mesh: invalid object instance id {}", v);
    c->mesh = {};
        c->dirty = true;
} else if (TryBufferComponentWrite([uuid, v] { native_MeshRendererComponent_mesh_set(uuid, v); })) {}
}

static int native_MeshRendererComponent_section_index_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) return script_fields::MeshRendererComponent_section_index::Get(*c); return {};
}

static void native_MeshRendererComponent_section_index_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) script_fields::MeshRendererComponent_section_index::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_MeshRendererComponent_section_index_set(uuid, v); })) {}
}

static bool native_MeshRendererComponent_visible_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) return script_fields::MeshRendererComponent_visible::Get(*c); return {};
}

static void native_MeshRendererComponent_visible_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) script_fields::MeshRendererComponent_visible::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_MeshRendererComponent_visible_set(uuid, v); })) {}
}

static bool native_MeshRendererComponent_cast_shadow_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) return script_fields::MeshRendererComponent_cast_shadow::Get(*c); return {};
}

static void native_MeshRendererComponent_cast_shadow_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<MeshRendererComponent>(uuid)) script_fields::MeshRendererComponent_cast_shadow::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_MeshRendererComponent_cast_shadow_set(uuid, v); })) {}
}

static int native_PrefabInstanceComponent_prefab_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) { if (auto* obj = c->prefab.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_PrefabInstanceComponent_prefab_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) {
    if (v == 0) {
        c->prefab = {};
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->prefab = PPtr<Prefab>(static_cast<Prefab*>(obj));
        return;
    }
    DO_ERROR("PrefabInstanceComponent.prefab: invalid object instance id {}", v);
    c->prefab = {};
} else if (TryBufferComponentWrite([uuid, v] { native_PrefabInstanceComponent_prefab_set(uuid, v); })) {}
}

static void native_PrefabInstanceComponent_position_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) { auto v = script_fields::PrefabInstanceComponent_position::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_PrefabInstanceComponent_position_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) script_fields::PrefabInstanceComponent_position::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_PrefabInstanceComponent_position_set(uuid, x, y, z); })) {}
}

static void native_PrefabInstanceComponent_rotation_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) { auto v = script_fields::PrefabInstanceComponent_rotation::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_PrefabInstanceComponent_rotation_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) script_fields::PrefabInstanceComponent_rotation::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_PrefabInstanceComponent_rotation_set(uuid, x, y, z); })) {}
}

static void native_PrefabInstanceComponent_scale_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) { auto v = script_fields::PrefabInstanceComponent_scale::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_PrefabInstanceComponent_scale_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) script_fields::PrefabInstanceComponent_scale::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_PrefabInstanceComponent_scale_set(uuid, x, y, z); })) {}
}

static const char* native_PrefabInstanceComponent_overrides_get(uint64_t uuid) {
    DEF_STR_RET(PrefabInstanceComponent_overrides); if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) { _s_PrefabInstanceComponent_overrides = script_fields::PrefabInstanceComponent_overrides::Get(*c); return _s_PrefabInstanceComponent_overrides.c_str(); } return "";
}

static void native_PrefabInstanceComponent_overrides_set(uint64_t uuid, const char* v) {
    if (auto* c = TryGetComponent<PrefabInstanceComponent>(uuid)) { if (v) script_fields::PrefabInstanceComponent_overrides::Set(*c, v); } else if (TryBufferComponentWrite([uuid, _v = std::string(v ? v : "")] { native_PrefabInstanceComponent_overrides_set(uuid, _v.c_str()); })) {}
}

static const char* native_PythonScriptComponent_script_path_get(uint64_t uuid) {
    DEF_STR_RET(PythonScriptComponent_script_path); if (auto* c = TryGetComponent<PythonScriptComponent>(uuid)) { _s_PythonScriptComponent_script_path = script_fields::PythonScriptComponent_script_path::Get(*c); return _s_PythonScriptComponent_script_path.c_str(); } return "";
}

static void native_PythonScriptComponent_script_path_set(uint64_t uuid, const char* v) {
    if (auto* c = TryGetComponent<PythonScriptComponent>(uuid)) { if (v) script_fields::PythonScriptComponent_script_path::Set(*c, v); } else if (TryBufferComponentWrite([uuid, _v = std::string(v ? v : "")] { native_PythonScriptComponent_script_path_set(uuid, _v.c_str()); })) {}
}

static bool native_PythonScriptComponent_enabled_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<PythonScriptComponent>(uuid)) return script_fields::PythonScriptComponent_enabled::Get(*c); return {};
}

static void native_PythonScriptComponent_enabled_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<PythonScriptComponent>(uuid)) script_fields::PythonScriptComponent_enabled::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_PythonScriptComponent_enabled_set(uuid, v); })) {}
}

static void native_RectRendererComponent_size_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<RectRendererComponent>(uuid)) { auto v = script_fields::RectRendererComponent_size::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_RectRendererComponent_size_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<RectRendererComponent>(uuid)) script_fields::RectRendererComponent_size::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_RectRendererComponent_size_set(uuid, x, y); })) {}
}

static void native_RectRendererComponent_color_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<RectRendererComponent>(uuid)) { auto v = script_fields::RectRendererComponent_color::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_RectRendererComponent_color_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<RectRendererComponent>(uuid)) script_fields::RectRendererComponent_color::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_RectRendererComponent_color_set(uuid, r, g, b, a); })) {}
}

static float native_RectRendererComponent_thickness_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RectRendererComponent>(uuid)) return script_fields::RectRendererComponent_thickness::Get(*c); return {};
}

static void native_RectRendererComponent_thickness_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RectRendererComponent>(uuid)) script_fields::RectRendererComponent_thickness::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RectRendererComponent_thickness_set(uuid, v); })) {}
}

static float native_Rigidbody2DComponent_gravity_scale_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) return script_fields::Rigidbody2DComponent_gravity_scale::Get(*c); return {};
}

static void native_Rigidbody2DComponent_gravity_scale_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) script_fields::Rigidbody2DComponent_gravity_scale::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_Rigidbody2DComponent_gravity_scale_set(uuid, v); })) {}
}

static float native_Rigidbody2DComponent_linear_drag_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) return script_fields::Rigidbody2DComponent_linear_drag::Get(*c); return {};
}

static void native_Rigidbody2DComponent_linear_drag_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) script_fields::Rigidbody2DComponent_linear_drag::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_Rigidbody2DComponent_linear_drag_set(uuid, v); })) {}
}

static float native_Rigidbody2DComponent_angular_drag_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) return script_fields::Rigidbody2DComponent_angular_drag::Get(*c); return {};
}

static void native_Rigidbody2DComponent_angular_drag_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) script_fields::Rigidbody2DComponent_angular_drag::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_Rigidbody2DComponent_angular_drag_set(uuid, v); })) {}
}

static bool native_Rigidbody2DComponent_fixed_rotation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) return script_fields::Rigidbody2DComponent_fixed_rotation::Get(*c); return {};
}

static void native_Rigidbody2DComponent_fixed_rotation_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<Rigidbody2DComponent>(uuid)) script_fields::Rigidbody2DComponent_fixed_rotation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_Rigidbody2DComponent_fixed_rotation_set(uuid, v); })) {}
}

static float native_RigidbodyComponent_gravity_scale_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) return script_fields::RigidbodyComponent_gravity_scale::Get(*c); return {};
}

static void native_RigidbodyComponent_gravity_scale_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) script_fields::RigidbodyComponent_gravity_scale::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RigidbodyComponent_gravity_scale_set(uuid, v); })) {}
}

static float native_RigidbodyComponent_linear_damping_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) return script_fields::RigidbodyComponent_linear_damping::Get(*c); return {};
}

static void native_RigidbodyComponent_linear_damping_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) script_fields::RigidbodyComponent_linear_damping::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RigidbodyComponent_linear_damping_set(uuid, v); })) {}
}

static float native_RigidbodyComponent_angular_damping_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) return script_fields::RigidbodyComponent_angular_damping::Get(*c); return {};
}

static void native_RigidbodyComponent_angular_damping_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) script_fields::RigidbodyComponent_angular_damping::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RigidbodyComponent_angular_damping_set(uuid, v); })) {}
}

static float native_RigidbodyComponent_mass_override_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) return script_fields::RigidbodyComponent_mass_override::Get(*c); return {};
}

static void native_RigidbodyComponent_mass_override_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) script_fields::RigidbodyComponent_mass_override::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RigidbodyComponent_mass_override_set(uuid, v); })) {}
}

static bool native_RigidbodyComponent_lock_rotation_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) return script_fields::RigidbodyComponent_lock_rotation::Get(*c); return {};
}

static void native_RigidbodyComponent_lock_rotation_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) script_fields::RigidbodyComponent_lock_rotation::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RigidbodyComponent_lock_rotation_set(uuid, v); })) {}
}

static bool native_RigidbodyComponent_is_bullet_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) return script_fields::RigidbodyComponent_is_bullet::Get(*c); return {};
}

static void native_RigidbodyComponent_is_bullet_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) script_fields::RigidbodyComponent_is_bullet::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RigidbodyComponent_is_bullet_set(uuid, v); })) {}
}

static bool native_RigidbodyComponent_enabled_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) return script_fields::RigidbodyComponent_enabled::Get(*c); return {};
}

static void native_RigidbodyComponent_enabled_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<RigidbodyComponent>(uuid)) script_fields::RigidbodyComponent_enabled::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_RigidbodyComponent_enabled_set(uuid, v); })) {}
}

static int native_SkyLightComponent_cubemap_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SkyLightComponent>(uuid)) { if (auto* obj = c->cubemap.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_SkyLightComponent_cubemap_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<SkyLightComponent>(uuid)) {
    if (v == 0) {
        c->cubemap = {};
        c->dirty = true;
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->cubemap = PPtr<TextureCubemap>(static_cast<TextureCubemap*>(obj));
        c->dirty = true;
        return;
    }
    DO_ERROR("SkyLightComponent.cubemap: invalid object instance id {}", v);
    c->cubemap = {};
        c->dirty = true;
} else if (TryBufferComponentWrite([uuid, v] { native_SkyLightComponent_cubemap_set(uuid, v); })) {}
}

static float native_SkyLightComponent_intensity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SkyLightComponent>(uuid)) return script_fields::SkyLightComponent_intensity::Get(*c); return {};
}

static void native_SkyLightComponent_intensity_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SkyLightComponent>(uuid)) script_fields::SkyLightComponent_intensity::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SkyLightComponent_intensity_set(uuid, v); })) {}
}

static void native_SphereColliderComponent_offset_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) { auto v = script_fields::SphereColliderComponent_offset::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_SphereColliderComponent_offset_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_offset::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_SphereColliderComponent_offset_set(uuid, x, y, z); })) {}
}

static void native_SphereColliderComponent_rotation_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) { auto v = script_fields::SphereColliderComponent_rotation::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_SphereColliderComponent_rotation_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_rotation::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_SphereColliderComponent_rotation_set(uuid, x, y, z); })) {}
}

static float native_SphereColliderComponent_radius_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) return script_fields::SphereColliderComponent_radius::Get(*c); return {};
}

static void native_SphereColliderComponent_radius_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_radius::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SphereColliderComponent_radius_set(uuid, v); })) {}
}

static bool native_SphereColliderComponent_is_sensor_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) return script_fields::SphereColliderComponent_is_sensor::Get(*c); return {};
}

static void native_SphereColliderComponent_is_sensor_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_is_sensor::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SphereColliderComponent_is_sensor_set(uuid, v); })) {}
}

static uint native_SphereColliderComponent_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) return script_fields::SphereColliderComponent_layer::Get(*c); return {};
}

static void native_SphereColliderComponent_layer_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SphereColliderComponent_layer_set(uuid, v); })) {}
}

static uint native_SphereColliderComponent_mask_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) return script_fields::SphereColliderComponent_mask::Get(*c); return {};
}

static void native_SphereColliderComponent_mask_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_mask::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SphereColliderComponent_mask_set(uuid, v); })) {}
}

static float native_SphereColliderComponent_density_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) return script_fields::SphereColliderComponent_density::Get(*c); return {};
}

static void native_SphereColliderComponent_density_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_density::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SphereColliderComponent_density_set(uuid, v); })) {}
}

static float native_SphereColliderComponent_friction_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) return script_fields::SphereColliderComponent_friction::Get(*c); return {};
}

static void native_SphereColliderComponent_friction_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_friction::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SphereColliderComponent_friction_set(uuid, v); })) {}
}

static float native_SphereColliderComponent_restitution_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) return script_fields::SphereColliderComponent_restitution::Get(*c); return {};
}

static void native_SphereColliderComponent_restitution_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SphereColliderComponent>(uuid)) script_fields::SphereColliderComponent_restitution::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SphereColliderComponent_restitution_set(uuid, v); })) {}
}

static int native_SpriteRendererComponent_sprite_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) { if (auto* obj = c->sprite.get()) return (int)obj->getInstanceID(); } return 0;
}

static void native_SpriteRendererComponent_sprite_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) {
    if (v == 0) {
        c->sprite = {};
        c->dirty = true;
        return;
    }
    if (auto* obj = Object::FindObjectFromInstanceID((InstanceID)v)) {
        c->sprite = PPtr<Sprite>(static_cast<Sprite*>(obj));
        c->dirty = true;
        return;
    }
    DO_ERROR("SpriteRendererComponent.sprite: invalid object instance id {}", v);
    c->sprite = {};
        c->dirty = true;
} else if (TryBufferComponentWrite([uuid, v] { native_SpriteRendererComponent_sprite_set(uuid, v); })) {}
}

static bool native_SpriteRendererComponent_flip_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) return script_fields::SpriteRendererComponent_flip::Get(*c); return {};
}

static void native_SpriteRendererComponent_flip_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) script_fields::SpriteRendererComponent_flip::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpriteRendererComponent_flip_set(uuid, v); })) {}
}

static void native_SpriteRendererComponent_pivot_get(uint64_t uuid, float* x, float* y) {
    if (x) *x = 0; if (y) *y = 0; if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) { auto v = script_fields::SpriteRendererComponent_pivot::Get(*c); if (x) *x = v.x; if (y) *y = v.y; }
}

static void native_SpriteRendererComponent_pivot_set(uint64_t uuid, float x, float y) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) script_fields::SpriteRendererComponent_pivot::Set(*c, Vector2f{x, y}); else if (TryBufferComponentWrite([uuid, x, y] { native_SpriteRendererComponent_pivot_set(uuid, x, y); })) {}
}

static float native_SpriteRendererComponent_depth_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) return script_fields::SpriteRendererComponent_depth::Get(*c); return {};
}

static void native_SpriteRendererComponent_depth_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) script_fields::SpriteRendererComponent_depth::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpriteRendererComponent_depth_set(uuid, v); })) {}
}

static void native_SpriteRendererComponent_color_get(uint64_t uuid, float* r, float* g, float* b, float* a) {
    if (r) *r = 1; if (g) *g = 1; if (b) *b = 1; if (a) *a = 1; if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) { auto v = script_fields::SpriteRendererComponent_color::Get(*c); if (r) *r = v.r; if (g) *g = v.g; if (b) *b = v.b; if (a) *a = v.a; }
}

static void native_SpriteRendererComponent_color_set(uint64_t uuid, float r, float g, float b, float a) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) script_fields::SpriteRendererComponent_color::Set(*c, Color{r, g, b, a}); else if (TryBufferComponentWrite([uuid, r, g, b, a] { native_SpriteRendererComponent_color_set(uuid, r, g, b, a); })) {}
}

static int native_SpriteRendererComponent_sorting_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) return script_fields::SpriteRendererComponent_sorting_layer::Get(*c); return {};
}

static void native_SpriteRendererComponent_sorting_layer_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) script_fields::SpriteRendererComponent_sorting_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpriteRendererComponent_sorting_layer_set(uuid, v); })) {}
}

static int native_SpriteRendererComponent_order_in_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) return script_fields::SpriteRendererComponent_order_in_layer::Get(*c); return {};
}

static void native_SpriteRendererComponent_order_in_layer_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<SpriteRendererComponent>(uuid)) script_fields::SpriteRendererComponent_order_in_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_SpriteRendererComponent_order_in_layer_set(uuid, v); })) {}
}

static const char* native_TagComponent_tag_get(uint64_t uuid) {
    DEF_STR_RET(TagComponent_tag); if (auto* c = TryGetComponent<TagComponent>(uuid)) { _s_TagComponent_tag = script_fields::TagComponent_tag::Get(*c); return _s_TagComponent_tag.c_str(); } return "";
}

static void native_TagComponent_tag_set(uint64_t uuid, const char* v) {
    if (auto* c = TryGetComponent<TagComponent>(uuid)) { if (v) script_fields::TagComponent_tag::Set(*c, v); } else if (TryBufferComponentWrite([uuid, _v = std::string(v ? v : "")] { native_TagComponent_tag_set(uuid, _v.c_str()); })) {}
}

static const char* native_TileLayerComponent_layer_name_get(uint64_t uuid) {
    DEF_STR_RET(TileLayerComponent_layer_name); if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) { _s_TileLayerComponent_layer_name = script_fields::TileLayerComponent_layer_name::Get(*c); return _s_TileLayerComponent_layer_name.c_str(); } return "";
}

static void native_TileLayerComponent_layer_name_set(uint64_t uuid, const char* v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) { if (v) script_fields::TileLayerComponent_layer_name::Set(*c, v); } else if (TryBufferComponentWrite([uuid, _v = std::string(v ? v : "")] { native_TileLayerComponent_layer_name_set(uuid, _v.c_str()); })) {}
}

static uint native_TileLayerComponent_layer_width_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_layer_width::Get(*c); return {};
}

static void native_TileLayerComponent_layer_width_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_layer_width::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_layer_width_set(uuid, v); })) {}
}

static uint native_TileLayerComponent_layer_height_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_layer_height::Get(*c); return {};
}

static void native_TileLayerComponent_layer_height_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_layer_height::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_layer_height_set(uuid, v); })) {}
}

static bool native_TileLayerComponent_visible_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_visible::Get(*c); return {};
}

static void native_TileLayerComponent_visible_set(uint64_t uuid, bool v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_visible::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_visible_set(uuid, v); })) {}
}

static float native_TileLayerComponent_opacity_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_opacity::Get(*c); return {};
}

static void native_TileLayerComponent_opacity_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_opacity::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_opacity_set(uuid, v); })) {}
}

static int native_TileLayerComponent_offset_x_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_offset_x::Get(*c); return {};
}

static void native_TileLayerComponent_offset_x_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_offset_x::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_offset_x_set(uuid, v); })) {}
}

static int native_TileLayerComponent_offset_y_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_offset_y::Get(*c); return {};
}

static void native_TileLayerComponent_offset_y_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_offset_y::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_offset_y_set(uuid, v); })) {}
}

static int native_TileLayerComponent_sorting_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_sorting_layer::Get(*c); return {};
}

static void native_TileLayerComponent_sorting_layer_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_sorting_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_sorting_layer_set(uuid, v); })) {}
}

static int native_TileLayerComponent_order_in_layer_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) return script_fields::TileLayerComponent_order_in_layer::Get(*c); return {};
}

static void native_TileLayerComponent_order_in_layer_set(uint64_t uuid, int v) {
    if (auto* c = TryGetComponent<TileLayerComponent>(uuid)) script_fields::TileLayerComponent_order_in_layer::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TileLayerComponent_order_in_layer_set(uuid, v); })) {}
}

static uint native_TilemapComponent_map_width_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) return script_fields::TilemapComponent_map_width::Get(*c); return {};
}

static void native_TilemapComponent_map_width_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) script_fields::TilemapComponent_map_width::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TilemapComponent_map_width_set(uuid, v); })) {}
}

static uint native_TilemapComponent_map_height_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) return script_fields::TilemapComponent_map_height::Get(*c); return {};
}

static void native_TilemapComponent_map_height_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) script_fields::TilemapComponent_map_height::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TilemapComponent_map_height_set(uuid, v); })) {}
}

static uint native_TilemapComponent_tile_width_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) return script_fields::TilemapComponent_tile_width::Get(*c); return {};
}

static void native_TilemapComponent_tile_width_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) script_fields::TilemapComponent_tile_width::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TilemapComponent_tile_width_set(uuid, v); })) {}
}

static uint native_TilemapComponent_tile_height_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) return script_fields::TilemapComponent_tile_height::Get(*c); return {};
}

static void native_TilemapComponent_tile_height_set(uint64_t uuid, uint v) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) script_fields::TilemapComponent_tile_height::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TilemapComponent_tile_height_set(uuid, v); })) {}
}

static float native_TilemapComponent_pixels_per_unit_get(uint64_t uuid) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) return script_fields::TilemapComponent_pixels_per_unit::Get(*c); return {};
}

static void native_TilemapComponent_pixels_per_unit_set(uint64_t uuid, float v) {
    if (auto* c = TryGetComponent<TilemapComponent>(uuid)) script_fields::TilemapComponent_pixels_per_unit::Set(*c, v); else if (TryBufferComponentWrite([uuid, v] { native_TilemapComponent_pixels_per_unit_set(uuid, v); })) {}
}

static void native_TransformComponent_position_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<TransformComponent>(uuid)) { auto v = script_fields::TransformComponent_position::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_TransformComponent_position_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<TransformComponent>(uuid)) script_fields::TransformComponent_position::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_TransformComponent_position_set(uuid, x, y, z); })) {}
}

static void native_TransformComponent_rotation_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<TransformComponent>(uuid)) { auto v = script_fields::TransformComponent_rotation::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_TransformComponent_rotation_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<TransformComponent>(uuid)) script_fields::TransformComponent_rotation::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_TransformComponent_rotation_set(uuid, x, y, z); })) {}
}

static void native_TransformComponent_scale_get(uint64_t uuid, float* x, float* y, float* z) {
    if (x) *x = 0; if (y) *y = 0; if (z) *z = 0; if (auto* c = TryGetComponent<TransformComponent>(uuid)) { auto v = script_fields::TransformComponent_scale::Get(*c); if (x) *x = v.x; if (y) *y = v.y; if (z) *z = v.z; }
}

static void native_TransformComponent_scale_set(uint64_t uuid, float x, float y, float z) {
    if (auto* c = TryGetComponent<TransformComponent>(uuid)) script_fields::TransformComponent_scale::Set(*c, Vector3f{x, y, z}); else if (TryBufferComponentWrite([uuid, x, y, z] { native_TransformComponent_scale_set(uuid, x, y, z); })) {}
}


