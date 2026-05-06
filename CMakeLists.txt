cmake_minimum_required(VERSION 3.27)
project(Fibonacci LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(fib INTERFACE)

target_include_directories(fib INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
