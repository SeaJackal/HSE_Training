set(LIBRARY_NAME Utils)

add_library(${LIBRARY_NAME} utils.cpp)

target_include_directories(Utils PUBLIC ./)

include(${PROJECT_SOURCE_DIR}/cmake/GTest.cmake)
add_tests_for_target(${LIBRARY_NAME})
