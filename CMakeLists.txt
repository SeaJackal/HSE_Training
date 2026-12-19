cmake_minimum_required(VERSION 4.4)

project(HSE_TRAINING)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(BUILD_TESTS ON)

include(CTest)

add_subdirectory(utils)
add_subdirectory(math)
add_subdirectory(containers)
