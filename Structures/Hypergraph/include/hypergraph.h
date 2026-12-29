#pragma once

#include <set>
#include <vector>
#include <ranges>
#include <stdexcept>

namespace {
    template <typename T>
    class hypergraph {
    private:
        std::set<T> vertices;
        std::set<std::set<T>> edges;
        size_t n;
        std::vector<int> degrees;
    public:
        hypergraph(std::set<T>& vertices_, std::set<std::set<T>>& edges_): vertices(vertices_), edges(edges_) {
            n = vertices.size();
            degrees.resize(n);
            for (const auto& [index, vertice] : std::views::enumerate(vertices)) {
                for (const auto& edge: edges) {
                    if (edge.contains(vertice)) {
                        ++degrees[index];
                    }
                }
            }
        };
        ~hypergraph() = default;
    };

    template <typename T>
    class k_homogeneous_hypergraph: public hypergraph<T> {
    private:
        size_t k;
    public:
        k_homogeneous_hypergraph(std::set<T>& vertices_, std::set<std::set<T>>& edges_, size_t k_):
            hypergraph<T>(vertices_, edges_),  k(k_) {
            for (const auto& edge: edges_) {
                if (edge.size() != k) {
                    throw std::invalid_argument("Ребро соединяет не k вершин.");
                }
            }
        }

        ~k_homogeneous_hypergraph() = default;
    };

    template <typename T>
    class extreme_hypergraph: public k_homogeneous_hypergraph<T> {

    };
}

