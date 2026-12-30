#pragma once

#include <cmath>
#include <vector>

namespace utility {
    inline size_t binom(int n, int k);

    std::vector<std::vector<int>> generate_combinations(int n, int k);
}