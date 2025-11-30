#include <iostream>
#include <queue>
#include <vector>
#include "graph.hpp"
#include "graph.cpp"

void BFS(const Graph& g, int start) {
    int V = g.getV();
    std::vector<bool> visited(V, false);

    std::queue<int> q;
    visited[start] = true;
    q.push(start);

    std::cout << "BFS Traversal starting from " << start << ": ";

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        std::cout << u << " ";

        // Visit all adjacent vertices
        for (const auto& edge : g.getAdj(u)) {
            int v = edge.dest;
            if (!visited[v]) {
                visited[v] = true;
                q.push(v);
            }
        }
    }

    std::cout << std::endl;
}

int main() {
    Graph g(6, false); // undirected graph with 6 vertices

    // Add edges
    g.addEdge(0, 1, 1);
    g.addEdge(0, 2, 1);
    g.addEdge(1, 3, 1);
    g.addEdge(2, 4, 1);
    g.addEdge(3, 5, 1);

    g.printGraph();
    BFS(g, 0);

    return 0;
}
