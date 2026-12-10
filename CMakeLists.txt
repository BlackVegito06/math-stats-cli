cmake_minimum_required(VERSION 3.16)
project(MathStatsCLI VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(MSVC)
    add_compile_options(/W4 /WX)
else()
    add_compile_options(-Wall -Wextra -Wpedantic -Werror)
endif()

add_executable(stats_app
    src/main.cpp
    src/stats.cpp
)

target_include_directories(stats_app PRIVATE include)