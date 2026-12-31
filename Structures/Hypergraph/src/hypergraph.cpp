#include <iostream>
#include "utility.h"
#include "hypergraph.h"

ExtremeHypergraph::ExtremeHypergraph(int n_, int k_) : n(n_), k(k_) {
//        if (k <= 2) {
//            throw std::invalid_argument("k <= 2 не поддерживается");
//        }


}

std::vector<int> ExtremeHypergraph::degrees_vector_generation() const {
    auto bases = utility::generate_combinations(n, k);

    for (const auto & base : bases) {
        for (int j = 0; j < k; ++j) {
            std::cout << base[j] << ' ';
        }
        std::cout << std::endl;
    }

    std::vector<int> A(n);

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> iter_dist(n, n * n);
    std::uniform_int_distribution<> base_dist(0, bases.size() - 1);

    int iterations_vector_choice = iter_dist(gen), base_index_choice = base_dist(gen);

    std::cout << "base_index: " << base_index_choice  << std::endl;

    std::cout << "random base" << std::endl;
    for (int i = 0; i < k; ++i) {
        std::cout << bases[base_index_choice][i] << ' ';
    }
    std::cout << std::endl;

    std::vector<int> A_nc(n);
    while (iterations_vector_choice != 0) {
        --iterations_vector_choice;

        std::vector<std::vector<int>> hyper_edges{bases};
        hyper_edges.resize(base_index_choice + 1);

        std::cout << "hyper edges" << std::endl;
        for (const auto & edge : hyper_edges) {
            for (int j = 0; j < k; ++j) {
                std::cout << edge[j] << ' ';
            }
            std::cout << std::endl;
        }
        std::cout << std::endl;

        for (int i = 0; i < base_index_choice + 1; ++i) {
            for (int j = 0; j < k; ++j) {
                std::cout << "vertice: " << bases[i][j] << " index: " << bases[i][j] - 1 << std::endl;
               ++A_nc[bases[i][j] - 1];
            }
        }

        std::cout << "A_nc" << std::endl;
        for (auto vertice: A_nc) {
            std::cout << vertice << ' ';
        }
        std::cout << std::endl;

    }

    /*TODO объединение векторов степеней по матрицам смежности */
    return A_nc;
}

