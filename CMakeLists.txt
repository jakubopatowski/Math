cmake_minimum_required(VERSION 4.2)

project(MathCPP VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD          23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS        OFF)

add_subdirectory(app)
add_subdirectory(lib_math)
add_subdirectory(config)