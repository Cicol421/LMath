cmake_minimum_required(VERSION 3.10)

project(LMATH VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(LMATH INTERFACE)
target_include_directories(LMATH INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/include")

add_executable(LMATH_app "src/lmath.cpp")
target_link_libraries(LMATH_app PRIVATE LMATH)