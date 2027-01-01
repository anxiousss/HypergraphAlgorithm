#pragma once

#include <set>
#include <vector>
#include <ranges>
#include <stdexcept>
#include <random>
#include <unordered_set>
#include <valarray>


class ExtremeHypergraph {
private:
    std::set<int> vertices;
    std::set<std::set<int>> edges;
    int n, k;
    std::vector<int> degrees;

    std::vector<int> sample_k_subset(std::mt19937& gen) const;
    bool is_max_index(const std::vector<int>& q) const ;

public:
    ExtremeHypergraph(int n_, int k_);
    [[nodiscard]] std::vector<int> degrees_vector_generation();
    ~ExtremeHypergraph() = default;
};

