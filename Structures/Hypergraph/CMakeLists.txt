add_library(hypergraph src/hypergraph.cpp)
target_link_libraries(hypergraph PUBLIC utility)
target_include_directories(hypergraph PUBLIC include)