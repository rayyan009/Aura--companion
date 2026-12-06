#pragma once

#include <string>
#include <vector>

namespace aura {

struct ChatMessage {
    std::string sender;
    std::string text;
    bool isUser;
};

/**
 * @brief Core backend controller managing application state,
 *        database, and AI logic.
 */
class Application {
public:
    Application();
    ~Application();

    Application(const Application&) = delete;
    Application& operator=(const Application&) = delete;

    void Initialize();
    void Shutdown();

private:
    bool m_initialized = false;
};

} // namespace aura
