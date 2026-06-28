cmake_minimum_required(VERSION 3.20)

project(cpp_modern_lumen
    VERSION 1.0.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(lumen_cpp
    src/main.cpp
    src/calculadora.cpp
)

target_include_directories(lumen_cpp PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_compile_options(lumen_cpp PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

target_link_options(lumen_cpp PRIVATE
    -fuse-ld=mold
)
