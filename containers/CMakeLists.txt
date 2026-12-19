set(LIBRARY_NAME Containers)

add_library(${LIBRARY_NAME} INTERFACE)

target_include_directories(${LIBRARY_NAME} INTERFACE ./)

include(${PROJECT_SOURCE_DIR}/cmake/GTest.cmake)
add_tests_for_target(${LIBRARY_NAME})
