cmake_minimum_required(VERSION 4.3.0)
project(app VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
add_compile_options(-std=c++20 -g -Og)

file(GLOB_RECURSE IMGUI_SRC include/imgui/*.cpp)

add_executable(app 
    main.cpp 
    ${IMGUI_SRC}
)

include(FetchContent)
FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 6.0
)
FetchContent_MakeAvailable(raylib)
target_link_libraries(app PRIVATE raylib)

target_include_directories(app PRIVATE include)