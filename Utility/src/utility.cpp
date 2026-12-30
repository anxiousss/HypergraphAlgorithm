#include "utility.h"

namespace utility {
    inline size_t binom(int n, int k) {
        if (k < 0 || k > n) return 0;
        if (k > n - k) k = n - k;
        size_t r = 1;
        for (int i = 1; i <= k; ++i) {
            r = r * size_t(n - k + i) / size_t(i);
        }
        return r;
    }

    std::vector<std::vector<int>> generate_combinations(int n, int k) {
        std::vector<std::vector<int>> result;
        if (k < 0 || k > n) return result;
        if (k == 0) { result.emplace_back(); return result; }

        result.reserve(binom(n, k));

        std::vector<int> a(k);
        for (int i = 0; i < k; ++i) a[i] = i + 1;
        const int last = k - 1;

        while (true) {
            result.push_back(a);
            int i = last;
            while (i >= 0 && a[i] == n - k + i + 1) --i;
            if (i < 0) break;
            int v = ++a[i];
            for (int j = i + 1; j <= last; ++j) a[j] = ++v;
        }
        return result;
    }
}

