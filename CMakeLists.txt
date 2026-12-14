cmake_minimum_required(VERSION 3.16)
project(dopcase4)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(structures
  queue.cpp
  heap.cpp
  binary_tree.cpp
)
