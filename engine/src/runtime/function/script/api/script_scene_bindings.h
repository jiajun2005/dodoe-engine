// do@Redlive

#pragma once

#include "runtime/core/context/system_context.h"
#include "runtime/function/world/world.h"
#include "runtime/function/world/scene.h"
#include "runtime/function/world/entity.h"
#include "runtime/function/world/components/id_component.h"
#include "runtime/function/world/components/tag_component.h"

namespace dodoe::script_api {

    inline bool IsAlive(const Entity& entity) {
        if (!entity.valid()) return false;
        Scene* scene = entity.getScene();
        World* world = GetWorld();
        return scene && world && world->containsScene(scene) && scene->registry().valid(entity.handle());
    }

    inline UInt64 GetEntityId(const Entity& entity) {
        return IsAlive(entity) && entity.hasComponent<IDComponent>()
            ? static_cast<UInt64>(entity.getComponent<IDComponent>().id) : UInt64{};
    }

    inline String GetEntityName(const Entity& entity) {
        return IsAlive(entity) && entity.hasComponent<IDComponent>()
            ? entity.getComponent<IDComponent>().name : String{};
    }

    inline void SetEntityName(Entity& entity, const String& name) {
        if (IsAlive(entity) && entity.hasComponent<IDComponent>()) entity.getComponent<IDComponent>().setName(name);
    }

    inline Entity CreateEntity(Scene* scene, const String& name) {
        return scene ? scene->createEntity(name) : Entity{};
    }

    inline bool DestroyEntity(Entity entity) {
        if (!IsAlive(entity) || !entity.hasComponent<IDComponent>()) return false;
        // Scene owns managed-world removal as well as registry destruction.
        entity.getScene()->destroyEntity(entity);
        return true;
    }

    inline void EnqueueDestroy(UUID id) {
        if (World* world = GetWorld()) world->getCommandBuffer().destroyEntity(id);
    }

    // Preserve scene iteration order and allow a miss without logging an error.
    inline Entity FindEntityByTag(Scene& scene, const String& tag) {
        for (Entity entity : scene.getEntities()) {
            if (entity.valid() && entity.hasComponent<TagComponent>() &&
                entity.getComponent<TagComponent>().tag == tag) return entity;
        }
        return {};
    }

} // namespace dodoe::script_api
