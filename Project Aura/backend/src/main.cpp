#include "crow.h"
#include "nlohmann/json.hpp"
#include "core/Application.hpp"
#include <iostream>

using json = nlohmann::json;

int main() {
    crow::SimpleApp app;
    aura::Application auraApp;

    // Health check endpoint
    CROW_ROUTE(app, "/api/health")
    ([]() {
        json response;
        response["status"] = "ok";
        response["version"] = "0.1.0-web";
        response["message"] = "Aura Backend is running.";

        crow::response res(response.dump());
        res.add_header("Access-Control-Allow-Origin", "*");
        return res;
    });

    // Companions endpoint
    CROW_ROUTE(app, "/api/companions")
    ([]() {
        json response = json::array();
        response.push_back({{"id", "friend"}, {"name", "Friend"}, {"description", "Friendly, casual and supportive."}});
        response.push_back({{"id", "teacher"}, {"name", "Teacher"}, {"description", "Educational and patient."}});
        response.push_back({{"id", "doctor"}, {"name", "Doctor"}, {"description", "Professional and empathetic."}});

        crow::response res(response.dump());
        res.add_header("Access-Control-Allow-Origin", "*");
        return res;
    });

    // Chat endpoint
    CROW_ROUTE(app, "/api/chat")
    .methods("POST"_method, "OPTIONS"_method)
    ([](const crow::request& req) {
        if (req.method == "OPTIONS"_method) {
            crow::response res(200);
            res.add_header("Access-Control-Allow-Origin", "*");
            res.add_header("Access-Control-Allow-Methods", "POST, GET, OPTIONS");
            res.add_header("Access-Control-Allow-Headers", "Content-Type");
            return res;
        }

        auto x = crow::json::load(req.body);
        if (!x) {
            crow::response res(400);
            res.add_header("Access-Control-Allow-Origin", "*");
            return res;
        }

        json response;
        response["sender"] = "Aura";
        response["text"] = "This is a temporary AI response. Full integration coming in Phase 7.";
        response["timestamp"] = "2026-12-05T00:00:00Z";

        crow::response res(response.dump());
        res.add_header("Access-Control-Allow-Origin", "*");
        res.add_header("Content-Type", "application/json");
        return res;
    });

    // Conversations endpoint
    CROW_ROUTE(app, "/api/conversations")
    ([]() {
        json response = json::array();
        crow::response res(response.dump());
        res.add_header("Access-Control-Allow-Origin", "*");
        return res;
    });

    // Memories endpoint
    CROW_ROUTE(app, "/api/memories")
    ([]() {
        json response = json::array();
        crow::response res(response.dump());
        res.add_header("Access-Control-Allow-Origin", "*");
        return res;
    });

    // Settings endpoint
    CROW_ROUTE(app, "/api/settings")
    ([]() {
        json response;
        response["provider"] = "openai";
        response["model"] = "gpt-4-turbo";

        crow::response res(response.dump());
        res.add_header("Access-Control-Allow-Origin", "*");
        return res;
    });

    std::cout << "Aura Backend listening on port 18080..." << std::endl;
    app.port(18080).multithreaded().run();

    return 0;
}
