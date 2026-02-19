cmake_minimum_required(VERSION 3.15)
project(Project01)

set(CMAKE_CXX_STANDART 17)

include_directories(include)

add_executable(project01
    ./src/main.cpp
    ./src/math_utils.cpp
)