cmake_minimum_required(VERSION 3.15)
project(GeometryApp VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} /W4")
else()
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra")
endif()

include_directories(include)

add_executable(geometry_app main.cpp)

if(BUILD_TESTING)
    enable_testing()
    add_subdirectory(tests)
endif()