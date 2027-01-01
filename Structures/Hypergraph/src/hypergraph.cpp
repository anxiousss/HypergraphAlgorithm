#include <iostream>
#include "utility.h"
#include "hypergraph.h"

ExtremeHypergraph::ExtremeHypergraph(int n_, int k_) : n(n_), k(k_) {
//        if (k <= 2) {
//            throw std::invalid_argument("k <= 2 не поддерживается");
//        }


}

std::vector<int> ExtremeHypergraph::sample_k_subset(std::mt19937& gen) const {
    std::vector<int> pool(n);
    std::iota(pool.begin(), pool.end(), 1);
    std::vector<int> q;
    q.reserve(k);
    std::sample(pool.begin(), pool.end(), std::back_inserter(q), k, gen);
    std::sort(q.begin(), q.end());
    return q;
}

bool ExtremeHypergraph::is_max_index(const std::vector<int> &q) const {
    for (int j = 0; j < k; ++j)
        if (q[j] != n - k + 1 + j) return false;
    return true;
}


std::vector<int> ExtremeHypergraph::degrees_vector_generation() {
    const int full_degree = static_cast<int>(utility::binom(n - 1, k - 1));

    std::vector<int> A(n, 0);

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> iter_dist(n, n * n);

    int iterations_vector_choice = iter_dist(gen);

    std::vector<int> A_nc(n);
    while (iterations_vector_choice != 0) {
        auto sample = sample_k_subset(gen);

        if (is_max_index(sample)) {
            std::fill(A.begin(), A.end(), full_degree);
            break;
        }


//
//        --iterations_vector_choice;
//
//        std::vector<std::vector<int>> base_hyperedges{bases};
//        base_hyperedges.resize(base_index_choice + 1);
//
//        std::cout << "hyper edges" << std::endl;
//        for (const auto & edge : base_hyperedges) {
//            for (size_t j = 0; j < k; ++j) {
//                std::cout << edge[j] << ' ';
//            }
//            std::cout << std::endl;
//        }
//        std::cout << std::endl;
//
//        for (size_t i = 0; i < base_index_choice + 1; ++i) {
//            for (size_t j = 0; j < k; ++j) {
//               std::cout << "vertice: " << bases[i][j] << " index: " << bases[i][j] - 1 << std::endl;
//               ++A_nc[bases[i][j] - 1];
//            }
//        }
//
//        std::cout << "A_nc" << std::endl;
//        for (auto vertice: A_nc) {
//            std::cout << vertice << ' ';
//        }
//        std::cout << std::endl;
//
//        if (!A.empty()) {
//            std::vector<int> A_unit(n);
//
//            std::sort(base_hyperedges.begin(), base_hyperedges.end());
//            std::sort(result_hyperedges.begin(), result_hyperedges.end());
//
//
//            std::vector<std::vector<int>> unit_hyperedges;
//
//            std::set_intersection(
//                    base_hyperedges.begin(), base_hyperedges.end(),
//                    result_hyperedges.begin(), result_hyperedges.end(),
//                    std::back_inserter(unit_hyperedges));
//
//
//            auto unit_size = unit_hyperedges.size();
//            for (size_t i = 1; i < n + 1; ++i) {
//                for (size_t j = 0; j < unit_size; ++j) {
//                    if (std::find(unit_hyperedges[j].begin(), unit_hyperedges[j].end(), i) !=
//                        unit_hyperedges[j].end()) {
//                        ++A_unit[i - 1];
//                    }
//                }
//            }
//
//            for (size_t i = 0; i < n; ++i) {
//                A[i] = A[i] + A_nc[i] - A_unit[i];
//            }
//
//        } else {
//            A = A_nc;
//        }
//
//
//        base_index_choice = base_dist(gen);
//        std::fill(A_nc.begin(), A_nc.end(), 0);
//    }


    /*TODO доделать алгос по отимизорованой версии*/
    return A;
}


