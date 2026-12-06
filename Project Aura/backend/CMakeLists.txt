cmake_minimum_required(VERSION 3.20)

project(Aura
    VERSION 0.1.0
    DESCRIPTION "Aura - Personalized AI Companion Web Backend"
    LANGUAGES C CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ------------------------------------------------------------------------------
# Dependencies
# ------------------------------------------------------------------------------
include(FetchContent)

# nlohmann_json
FetchContent_Declare(
    json
    GIT_REPOSITORY https://github.com/nlohmann/json.git
    GIT_TAG v3.11.3
)
FetchContent_MakeAvailable(json)

# Asio (header-only, required by Crow). Populate it and hand Crow a populated
# ASIO_INCLUDE_DIR before Crow's own CMakeLists runs find_package(asio).
FetchContent_Declare(
    asio
    URL https://github.com/chriskohlhoff/asio/archive/refs/tags/asio-1-30-2.tar.gz
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(asio)
set(ASIO_INCLUDE_DIR "${asio_SOURCE_DIR}/asio/include" CACHE PATH "Asio include directory" FORCE)
message(STATUS "Asio include dir: ${ASIO_INCLUDE_DIR}")

# Crow (Web Framework)
set(CROW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(CROW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
FetchContent_Declare(
    Crow
    GIT_REPOSITORY https://github.com/CrowCpp/Crow.git
    GIT_TAG v1.2.0
)
FetchContent_MakeAvailable(Crow)

# ------------------------------------------------------------------------------
# SQLite3 (built from official amalgamation - no system dependency needed)
# ------------------------------------------------------------------------------
FetchContent_Declare(
    sqlite_amalgamation
    URL https://www.sqlite.org/2024/sqlite-amalgamation-3460100.zip
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(sqlite_amalgamation)
add_library(sqlite3 STATIC ${sqlite_amalgamation_SOURCE_DIR}/sqlite3.c)
target_include_directories(sqlite3 PUBLIC ${sqlite_amalgamation_SOURCE_DIR})

# ------------------------------------------------------------------------------
# Aura Backend Executable
# ------------------------------------------------------------------------------
set(AURA_SOURCES
    src/main.cpp
    src/core/Application.cpp
)

add_executable(Aura ${AURA_SOURCES})

target_include_directories(Aura PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src)

set(AURA_LINK_LIBS
    Crow::Crow
    nlohmann_json::nlohmann_json
    sqlite3
)

# libcurl is optional at this stage (AI integration arrives in a later phase).
find_package(CURL QUIET)
if(CURL_FOUND)
    message(STATUS "libcurl found - AI HTTP support enabled")
    list(APPEND AURA_LINK_LIBS CURL::libcurl)
else()
    message(STATUS "libcurl NOT found - AI HTTP support disabled for now")
endif()

target_link_libraries(Aura PRIVATE ${AURA_LINK_LIBS})

if(WIN32)
    target_link_libraries(Aura PRIVATE ws2_32 mswsock)
endif()

if(MINGW)
    target_link_options(Aura PRIVATE -static-libgcc -static-libstdc++)
endif()
