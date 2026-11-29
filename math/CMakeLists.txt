set(LIBRARY_NAME Math)

add_library(${LIBRARY_NAME} math.cpp)

target_include_directories(Math PUBLIC ./)

include(${PROJECT_SOURCE_DIR}/cmake/GTest.cmake)
add_tests_for_target(${LIBRARY_NAME})
