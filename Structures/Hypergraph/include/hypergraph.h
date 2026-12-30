#pragma once

#include <set>
#include <vector>
#include <ranges>
#include <stdexcept>
#include <random>


namespace {

    class extreme_hypergraph {
    private:
        std::set<int> vertices;
        std::set<std::set<int>> edges;
        int n, k;
        std::vector<int> degrees;

        std::vector<int> degrees_vector_generation();


    public:
        extreme_hypergraph(int n_, int k_);

        ~extreme_hypergraph() = default;
    };

}

