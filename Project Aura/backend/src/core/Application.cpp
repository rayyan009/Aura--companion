#include "core/Application.hpp"
#include <iostream>

namespace aura {

Application::Application() {
    Initialize();
}

Application::~Application() {
    Shutdown();
}

void Application::Initialize() {
    if (m_initialized) return;

    std::cout << "Initializing Aura Backend Core (Web Mode)..." << std::endl;
    // Future: DB connection, MemoryManager setup, etc.

    m_initialized = true;
}

void Application::Shutdown() {
    if (!m_initialized) return;

    std::cout << "Shutting down Aura Backend Core..." << std::endl;
    m_initialized = false;
}

} // namespace aura
