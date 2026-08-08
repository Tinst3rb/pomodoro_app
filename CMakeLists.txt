cmake_minimum_required(VERSION 3.16)
project(paradajka VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug)
endif()

find_package(wxWidgets REQUIRED COMPONENTS core base)

include(${wxWidgets_USE_FILE})

add_executable(paradajka src/main.cpp)

target_link_libraries(paradajka ${wxWidgets_LIBRARIES})

message(STATUS "Build type: ${CMAKE_BUILD_TYPE}")
message(STATUS "wxWidgets include: ${wxWidgets_INCLUDE_DIRS}")
message(STATUS "wxWidgets libraries: ${wxWidgets_LIBRARIES}")