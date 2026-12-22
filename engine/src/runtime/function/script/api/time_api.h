#pragma once

#include "runtime/function/time/time_system.h"
#include "runtime/function/physics/physics_system.h"

namespace dodoe::script_api {

    inline float getDeltaTime(TimeSystem* time) { return time ? time->getDeltaTime() : 0.0f; }
    inline float getCurrentTime(TimeSystem* time) { return time ? time->getCurrentTime() : 0.0f; }
    inline float getUnscaledDeltaTime(TimeSystem* time) { return time ? time->getUnscaledDeltaTime() : 0.0f; }
    inline float getTimeScale(TimeSystem* time) { return time ? time->getTimeScale() : 1.0f; }
    inline int getFps(TimeSystem* time) { return time ? time->getFps() : 0; }
    inline int getTargetFps(TimeSystem* time) { return time ? time->getTargetFps() : -1; }
    inline void setTimeScale(TimeSystem* time, float scale) { if (time) time->setTimeScale(scale); }
    inline void setTargetFps(TimeSystem* time, int fps) { if (time) time->setTargetFps(fps); }
    inline float getFixedDeltaTime(PhysicsSystem* physics) {
        return physics ? physics->getFixedDt() : 1.0f / 60.0f;
    }

} // namespace dodoe::script_api
