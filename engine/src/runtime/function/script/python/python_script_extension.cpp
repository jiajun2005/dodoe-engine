// do@Redlive

#include "python_script_extension.h"

#include "runtime/core/project/project.h"

#ifdef DODOE_PYTHON_ENABLED
#include <pybind11/embed.h>
#include "runtime/function/script/api/script_scene_bindings.h"
#include "runtime/function/world/components/python_script_component.h"
#include <unordered_map>
#include "py_bindings.h"
#endif

namespace dodoe {

#ifdef DODOE_PYTHON_ENABLED
    struct PythonScriptExtension::PythonState {
        pybind11::scoped_interpreter interpreter{};
        pybind11::dict main_script{};

        struct Behaviour {
            Entity entity{};
            String path;
            pybind11::dict globals;
            bool started{false};
            bool failed{false};

            void invoke(const char* name, float dt = 0.0f, bool pass_dt = false) {
                try {
                    if (!globals.contains(name)) return;
                    pybind11::object callback = globals[name];
                    if (pass_dt) callback(dt);
                    else callback();
                } catch (const std::exception& error) {
                    failed = true;
                    DO_ERROR("Python component '{}' {} failed: {}", path, name, error.what());
                }
            }
        };

        std::unordered_map<UInt64, Behaviour> behaviours;

        // Snapshot entities before executing user code, which can mutate the registry.
        void synchronize() {
            std::unordered_map<UInt64, Entity> active;
            if (auto* world = GetWorld()) {
                for (auto* scene : world->getActiveScenes()) {
                    if (!scene) continue;
                    for (Entity entity : scene->registry().view<IDComponent, PythonScriptComponent>()) {
                        const auto& component = entity.getComponent<PythonScriptComponent>();
                        if (component.enabled && !component.script_path.empty())
                            active.emplace(static_cast<UInt64>(entity.uuid()), entity);
                    }
                }
            }
            for (auto it = behaviours.begin(); it != behaviours.end();) {
                auto& behaviour = it->second;
                const auto match = active.find(it->first);
                if (match != active.end() && match->second == behaviour.entity &&
                    script_api::IsAlive(behaviour.entity) && behaviour.entity.hasComponent<PythonScriptComponent>() &&
                    behaviour.entity.getComponent<PythonScriptComponent>().script_path == behaviour.path) {
                    ++it;
                    continue;
                }
                if (behaviour.started) behaviour.invoke("onFinalize");
                it = behaviours.erase(it);
            }
            for (auto& [id, entity] : active) {
                if (behaviours.contains(id) || !script_api::IsAlive(entity) ||
                    !entity.hasComponent<PythonScriptComponent>()) continue;
                const auto component = entity.getComponent<PythonScriptComponent>();
                if (!component.enabled || component.script_path.empty()) continue;
                auto& behaviour = behaviours[id];
                behaviour.entity = entity;
                behaviour.path = component.script_path;
                try {
                    FsPath path(component.script_path.c_str());
                    if (path.is_relative() && Project::ActiveProject()) path = Project::AssetDirectory() / path;
                    behaviour.globals["entity"] = pybind11::cast(Entity(entity));
                    behaviour.globals["dodoe"] = pybind11::module_::import("dodoe");
                    behaviour.globals["__file__"] = path.string();
                    pybind11::eval_file(path.string(), behaviour.globals);
                    behaviour.invoke("onStart");
                    behaviour.started = !behaviour.failed;
                } catch (const std::exception& error) {
                    behaviour.failed = true;
                    DO_ERROR("Python component '{}' load failed: {}", behaviour.path, error.what());
                }
            }
        }

        void update(const char* name, float dt) {
            for (auto& [id, behaviour] : behaviours) {
                auto& entity = behaviour.entity;
                if (!behaviour.started || behaviour.failed || !script_api::IsAlive(entity) ||
                    !entity.hasComponent<PythonScriptComponent>()) continue;
                const auto& component = entity.getComponent<PythonScriptComponent>();
                if (component.enabled && component.script_path == behaviour.path) behaviour.invoke(name, dt, true);
            }
        }

        void finalize() {
            for (auto& [id, behaviour] : behaviours)
                if (behaviour.started) behaviour.invoke("onFinalize");
            behaviours.clear();
        }
    };
#endif

    PythonScriptExtension::~PythonScriptExtension() {
        shutdown();
    }

    Bool PythonScriptExtension::initialize() {
#ifdef DODOE_PYTHON_ENABLED
        if (m_state) {
            return true;
        }
        try {
            m_state = new PythonState();
            pybind11::module_::import("dodoe");
            return true;
        } catch (const std::exception& error) {
            DO_ERROR("PythonScriptExtension: failed to initialize Python: {}", error.what());
            delete m_state;
            m_state = nullptr;
            return false;
        } catch (...) {
            DO_ERROR("PythonScriptExtension: failed to initialize Python (unknown error)");
            delete m_state;
            m_state = nullptr;
            return false;
        }
#else
        DO_WARN("PythonScriptExtension: Python support is disabled at build time");
        return false;
#endif
    }

    void PythonScriptExtension::shutdown() {
#ifdef DODOE_PYTHON_ENABLED
        if (m_state) {
            {
                pybind11::gil_scoped_acquire acquire;
                m_state->finalize();
                m_state->main_script = pybind11::dict{};
            }
            py_bindings::Shutdown();
            delete m_state;
            m_state = nullptr;
        }
#endif
        m_main_loaded = false;
        m_main_started = false;
        m_failed_callbacks.clear();
    }

    void PythonScriptExtension::onRuntimeStart() {
#ifdef DODOE_PYTHON_ENABLED
        if (!m_state) {
            DO_WARN("Python runtime start skipped: interpreter is not initialized");
            return;
        }
        DO_INFO("Python runtime started; searching for project Scripts/main.py");
        loadMainScript();
        if (m_main_loaded) {
            m_main_started = invokeMainCallback("doStart");
            if (m_main_started) {
                DO_INFO("Python main.py doStart completed");
            }
        }
        pybind11::gil_scoped_acquire acquire;
        m_state->synchronize();
#endif
    }

    void PythonScriptExtension::onRuntimeUpdate(const float dt) {
#ifdef DODOE_PYTHON_ENABLED
        if (m_main_started) invokeMainCallback("doUpdate", dt, true);
        if (!m_state) return;
        pybind11::gil_scoped_acquire acquire;
        m_state->synchronize();
        m_state->update("onUpdate", dt);
#else
        (void)dt;
#endif
    }

    void PythonScriptExtension::onRuntimeFixedUpdate(const float fixed_dt) {
#ifdef DODOE_PYTHON_ENABLED
        if (m_main_started) invokeMainCallback("doFixedUpdate", fixed_dt, true);
        if (!m_state) return;
        pybind11::gil_scoped_acquire acquire;
        m_state->update("onFixedUpdate", fixed_dt);
#else
        (void)fixed_dt;
#endif
    }

    void PythonScriptExtension::onRuntimeFinalize() {
#ifdef DODOE_PYTHON_ENABLED
        if (m_main_started) invokeMainCallback("doFinalize");
        if (m_state) {
            pybind11::gil_scoped_acquire acquire;
            m_state->finalize();
            m_state->main_script = pybind11::dict{};
        }
#endif
        m_main_loaded = false;
        m_main_started = false;
        m_failed_callbacks.clear();
    }

    void PythonScriptExtension::loadMainScript() {
#ifdef DODOE_PYTHON_ENABLED
        pybind11::gil_scoped_acquire acquire;
        m_state->main_script = pybind11::dict{};
        m_main_loaded = false;
        m_main_started = false;
        m_failed_callbacks.clear();

        if (!Project::ActiveProject()) return;
        const FsPath path = (Project::AssetDirectory() / "Scripts" / "main.py").lexically_normal();
        std::error_code error;
        if (!std::filesystem::is_regular_file(path, error) || error) {
            DO_WARN("Python main.py was not found at '{}'", path.string());
            return;
        }

        try {
            m_state->main_script["dodoe"] = pybind11::module_::import("dodoe");
            pybind11::eval_file(path.string(), m_state->main_script);

            for (const char* callback_name : {"doStart", "doUpdate", "doFixedUpdate", "doFinalize"}) {
                const pybind11::str key(callback_name);
                if (!m_state->main_script.contains(key)) continue;
                const pybind11::object callback = m_state->main_script[key];
                if (!PyCallable_Check(callback.ptr())) {
                    DO_ERROR("Python main script '{}' callback '{}' must be callable", path.string(), callback_name);
                    m_state->main_script = pybind11::dict{};
                    return;
                }
            }
            m_main_loaded = true;
            DO_INFO("Python main script '{}' loaded", path.string());
        } catch (const pybind11::error_already_set& script_error) {
            DO_ERROR("Python main script '{}' failed to load: {}", path.string(), script_error.what());
        } catch (const std::exception& script_error) {
            DO_ERROR("Python main script '{}' failed to load: {}", path.string(), script_error.what());
        }
#endif
    }

    Bool PythonScriptExtension::invokeMainCallback(const char* callback_name, const float dt, const bool pass_dt) {
#ifdef DODOE_PYTHON_ENABLED
        if (!m_state || !m_main_loaded || m_failed_callbacks.find(callback_name) != m_failed_callbacks.end()) {
            return false;
        }

        try {
            pybind11::gil_scoped_acquire acquire;
            const pybind11::str key(callback_name);
            if (!m_state->main_script.contains(key)) return true;

            const pybind11::object callback = m_state->main_script[key];
            if (!PyCallable_Check(callback.ptr())) return false;
            if (pass_dt) callback(dt);
            else callback();
            return true;
        } catch (const pybind11::error_already_set& script_error) {
            DO_ERROR("Python main callback '{}' failed:\n{}", callback_name, script_error.what());
            m_failed_callbacks.emplace(callback_name);
            return false;
        } catch (const std::exception& script_error) {
            DO_ERROR("Python main callback '{}' failed: {}", callback_name, script_error.what());
            m_failed_callbacks.emplace(callback_name);
            return false;
        }
#else
        (void)callback_name;
        (void)dt;
        (void)pass_dt;
        return false;
#endif
    }

    Bool PythonScriptExtension::executeFile(const FsPath& path) {
#ifdef DODOE_PYTHON_ENABLED
        if (!m_state) {
            DO_ERROR("PythonScriptExtension::executeFile: interpreter is not initialized");
            return false;
        }
        try {
            pybind11::gil_scoped_acquire acquire;
            pybind11::eval_file(path.string(), pybind11::globals());
            return true;
        } catch (const pybind11::error_already_set& script_error) {
            DO_ERROR("Python tool script '{}' failed: {}", path.string(), script_error.what());
            return false;
        } catch (const std::exception& script_error) {
            DO_ERROR("Python tool script '{}' failed: {}", path.string(), script_error.what());
            return false;
        }
#else
        (void)path;
        return false;
#endif
    }

} // namespace dodoe
