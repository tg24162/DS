#include <iostream>
#include <vector>
#include "graph.hpp"
#include "graph.cpp"

void dfsUtil(const Graph& g, int u, std::vector<bool>& visited) {
    visited[u] = true;
    std::cout << u << " ";

    // Visit all adjacent vertices
    for (const auto& edge : g.getAdj(u)) {
        int v = edge.dest;
        if (!visited[v]) {
            dfsUtil(g, v, visited);
        }
    }
}

void DFS(const Graph& g, int start) {
    int V = g.getV();
    std::vector<bool> visited(V, false);

    std::cout << "DFS Traversal starting from " << start << ": ";
    dfsUtil(g, start, visited);
    std::cout << std::endl;
}

int main() {
    Graph g(6, false); // Undirected graph with 6 vertices

    // Add edges
    g.addEdge(0, 1, 1);
    g.addEdge(0, 2, 1);
    g.addEdge(1, 3, 1);
    g.addEdge(2, 4, 1);
    g.addEdge(3, 5, 1);

    g.printGraph();
    DFS(g, 0);

    return 0;
}
