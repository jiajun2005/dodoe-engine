// do@Redlive

#pragma once

#include "runtime\function\world\components\python_script_component.h"

#include "runtime/core/meta/serializer/serializer.h"

namespace dodoe {

template<>
Json Serializer::write(const PythonScriptComponent& instance);

template<>
PythonScriptComponent& Serializer::read(const Json& json_context, PythonScriptComponent& instance);

} // namespace dodoe


