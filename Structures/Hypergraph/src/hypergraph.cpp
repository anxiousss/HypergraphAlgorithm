#include "utility.h"
#include "hypergraph.h"

namespace {

    extreme_hypergraph::extreme_hypergraph(int n_, int k_) : n(n_), k(k_) {
        if (k <= 2) {
            throw std::invalid_argument("k <= 2 не поддерживается");
        }


    }

    std::vector<int> extreme_hypergraph::degrees_vector_generation() {
        auto bases = utility::generate_combinations(n, k);
        std::vector<int> A(n);

        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> iter_dist(n, n * n);

        int iterations_vector_choice = iter_dist(gen);

        std::uniform_int_distribution<> base_dist(0, bases.size() - 1);
        std::vector<int> random_base = bases[base_dist(gen)];

        // To do  getting the vector from base

    }

}