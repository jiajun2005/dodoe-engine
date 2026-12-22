#pragma once

#include "runtime/core/context/system_context.h"
#include "runtime/function/world/world.h"
#include "runtime/function/world/scene.h"
#include "runtime/function/world/entity.h"
#include "runtime/function/world/components/id_component.h"
#include "runtime/function/world/components/tag_component.h"

namespace dodoe::script_api {

    inline bool isAlive(const Entity& entity) {
        if (!entity.valid()) return false;
        Scene* scene = entity.getScene();
        World* world = GetWorld();
        return scene && world && world->containsScene(scene) && scene->registry().valid(entity.handle());
    }

    inline Entity createEntity(Scene* scene, const String& name) {
        return scene ? scene->createEntity(name) : Entity{};
    }

    inline bool destroyEntity(Entity entity) {
        if (!isAlive(entity) || !entity.hasComponent<IDComponent>()) return false;
        // Scene owns managed-world removal as well as registry destruction.
        entity.getScene()->destroyEntity(entity);
        return true;
    }

    inline void enqueueDestroy(UUID id) {
        if (World* world = GetWorld()) world->getCommandBuffer().destroyEntity(id);
    }

    // Preserve scene iteration order and allow a miss without logging an error.
    inline Entity findEntityByTag(Scene& scene, const String& tag) {
        for (Entity entity : scene.getEntities()) {
            if (entity.valid() && entity.hasComponent<TagComponent>() &&
                entity.getComponent<TagComponent>().tag == tag) return entity;
        }
        return {};
    }

} // namespace dodoe::script_api
