cmake_minimum_required(VERSION 3.16)

project(SnakeAnalytics LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML COMPONENTS Graphics Window System REQUIRED)

add_executable(SnakeAnalytics
    src/main.cpp
    src/Game.cpp
)

target_link_libraries(SnakeAnalytics PRIVATE SFML::Graphics SFML::Window SFML::System
)


