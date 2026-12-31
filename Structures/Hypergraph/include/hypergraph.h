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

public:
    ExtremeHypergraph(int n_, int k_);
    [[nodiscard]] std::vector<int> degrees_vector_generation() const;
    ~ExtremeHypergraph() = default;
};

