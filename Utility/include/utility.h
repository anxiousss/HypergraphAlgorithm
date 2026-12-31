#pragma once

#include <cmath>
#include <vector>

namespace utility {
    size_t binom(int n, int k);

    std::vector<std::vector<int>> generate_combinations(int n, int k);
}