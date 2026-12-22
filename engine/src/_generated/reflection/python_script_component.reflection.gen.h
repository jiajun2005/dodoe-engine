// do@Redlive

#pragma once

#include "runtime/core/meta/reflection/reflection.h"
#include "runtime/core/utils/json.h"
#include "runtime/core/meta/serializer/serializer.h"

#include "runtime\function\world\components\python_script_component.h"

namespace dodoe::TypeFieldReflectionOperator {

class TypePythonScriptComponentOperator {
public:
    static const char* TypeName() { return "PythonScriptComponent"; }

    static int GetBaseClassReflectionInstanceList(dodoe::ReflectionInstance*& out_list, void* instance) {
        
        out_list = nullptr;
        return 0;
    }

    static void* ConstructorWithJson(const dodoe::Json& json_context) {
        auto* obj = new PythonScriptComponent();
        if (json_context.is_object()) {
            if (json_context.contains("script_path")) {
                dodoe::Serializer::read(json_context.at("script_path"), obj->script_path);
            }
            if (json_context.contains("enabled")) {
                dodoe::Serializer::read(json_context.at("enabled"), obj->enabled);
            }
        }
        return obj;
    }

    static dodoe::Json WriteJsonByName(void* instance) {
        auto* obj = static_cast<PythonScriptComponent*>(instance);
        dodoe::Json j = dodoe::Json::object();
        j["script_path"] = dodoe::Serializer::write(obj->script_path);
        j["enabled"] = dodoe::Serializer::write(obj->enabled);
        return j;
    }

    static void Register() {
        dodoe::TypeMetaRegisterInterface::register2classmap(
            TypeName(),
            new dodoe::ClassFuncTuple(
                GetBaseClassReflectionInstanceList,
                ConstructorWithJson,
                WriteJsonByName
            )
        );

        dodoe::TypeMetaRegisterInterface::register2fieldmap(
            TypeName(),
            new dodoe::FieldFuncTuple(
                [](void* instance, void* value) {
                    using FieldType = std::remove_cv_t<std::remove_reference_t<decltype(static_cast<PythonScriptComponent*>(instance)->script_path)>>;
                    static_cast<PythonScriptComponent*>(instance)->script_path = *static_cast<FieldType*>(value);
                },
                [](void* instance) -> void* {
                    return &(static_cast<PythonScriptComponent*>(instance)->script_path);
                },
                []() -> const char* { return "PythonScriptComponent"; },
                []() -> const char* { return "script_path"; },
                []() -> const char* { return "String"; },
                []() -> bool { return false; },
                []() -> dodoe::FieldType { return dodoe::FieldType::String; },
                [](std::vector<std::pair<const char*, const char*>>& out) {
                    out.emplace_back("Enable", "");
                }
            )
        );
        dodoe::TypeMetaRegisterInterface::register2fieldmap(
            TypeName(),
            new dodoe::FieldFuncTuple(
                [](void* instance, void* value) {
                    using FieldType = std::remove_cv_t<std::remove_reference_t<decltype(static_cast<PythonScriptComponent*>(instance)->enabled)>>;
                    static_cast<PythonScriptComponent*>(instance)->enabled = *static_cast<FieldType*>(value);
                },
                [](void* instance) -> void* {
                    return &(static_cast<PythonScriptComponent*>(instance)->enabled);
                },
                []() -> const char* { return "PythonScriptComponent"; },
                []() -> const char* { return "enabled"; },
                []() -> const char* { return "bool"; },
                []() -> bool { return false; },
                []() -> dodoe::FieldType { return dodoe::FieldType::Bool; },
                [](std::vector<std::pair<const char*, const char*>>& out) {
                    out.emplace_back("Enable", "");
                }
            )
        );

        

        
    }
};

inline void RegisterAllPythonScriptComponentReflection() {
    TypePythonScriptComponentOperator::Register();

}

} // namespace dodoe::TypeFieldReflectionOperator


