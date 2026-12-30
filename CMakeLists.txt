cmake_minimum_required(VERSION 3.28)
project(HypergraphAlgorithm)

set(CMAKE_CXX_STANDARD 23)

add_subdirectory(Structures/Hypergraph)
add_subdirectory(Utility)


add_executable(HypergraphAlgorithm main.cpp)

target_link_libraries(HypergraphAlgorithm hypergraph)
target_link_libraries(HypergraphAlgorithm utility)