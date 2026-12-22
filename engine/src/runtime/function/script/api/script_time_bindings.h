// do@Redlive

#pragma once

#include "runtime/function/time/time_system.h"
#include "runtime/function/physics/physics_system.h"

namespace dodoe::script_api {

    inline float GetDeltaTime(TimeSystem* time) { return time ? time->getDeltaTime() : 0.0f; }
    inline float GetCurrentTime(TimeSystem* time) { return time ? time->getCurrentTime() : 0.0f; }
    inline float GetUnscaledDeltaTime(TimeSystem* time) { return time ? time->getUnscaledDeltaTime() : 0.0f; }
    inline float GetTimeScale(TimeSystem* time) { return time ? time->getTimeScale() : 1.0f; }
    inline int GetFps(TimeSystem* time) { return time ? time->getFps() : 0; }
    inline int GetTargetFps(TimeSystem* time) { return time ? time->getTargetFps() : -1; }
    inline void SetTimeScale(TimeSystem* time, float scale) { if (time) time->setTimeScale(scale); }
    inline void SetTargetFps(TimeSystem* time, int fps) { if (time) time->setTargetFps(fps); }
    inline float GetFixedDeltaTime(PhysicsSystem* physics) {
        return physics ? physics->getFixedDt() : 1.0f / 60.0f;
    }

} // namespace dodoe::script_api
