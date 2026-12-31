#include <iostream>
#include <memory>
#include "utility.h"
#include "hypergraph.h"

int main() {
    int n = 4, k = 2;

    std::unique_ptr<ExtremeHypergraph> extremeHypergraph = std::make_unique<ExtremeHypergraph>(n, k);

    auto degrees = extremeHypergraph->degrees_vector_generation();

    for (auto degree: degrees) {
      std::cout << degree << ' ';
    }

    return 0;
}