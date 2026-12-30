#include <iostream>
#include "utility.h"

int main() {
    int n = 5, k = 2;

    auto res = utility::generate_combinations(4, 2);

    for (const auto& vec: res) {
        for (const auto& a: vec) {
            std::cout << a << ' ';
        }
        std::cout << std::endl;
    }

    return 0;
}