cmake_minimum_required(VERSION 3.16)
project(dopcase4)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(unit_tests
  test_queue.cpp
  test_heap.cpp
  test_binary_tree.cpp
  queue.cpp
  heap.cpp
  binary_tree.cpp
)
target_link_libraries(unit_tests GTest::gtest_main)
add_test(NAME unit_tests COMMAND unit_tests)
