#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include "graph.hpp"
#include "graph.cpp"

struct Node {
    int vertex;
    int weight;
    bool operator>(const Node& other) const {
        return weight > other.weight;
    }
};

void PrimMST(const Graph& g, int start = 0) {
    int V = g.getV();

    std::vector<int> key(V, INT_MAX);     // Minimum weight edge to include
    std::vector<int> parent(V, -1);       // Parent of each vertex in MST
    std::vector<bool> mstSet(V, false);   // Whether vertex is already in MST

    // Min-heap (priority queue)
    std::priority_queue<Node, std::vector<Node>, std::greater<Node>> pq;

    key[start] = 0;
    pq.push({start, 0});

    while (!pq.empty()) {
        int u = pq.top().vertex;
        pq.pop();

        if (mstSet[u]) continue;
        mstSet[u] = true;

        // Explore adjacent edges
        for (const auto& edge : g.getAdj(u)) {
            int v = edge.dest;
            int w = edge.weight;

            if (!mstSet[v] && w < key[v]) {
                parent[v] = u;
                key[v] = w;
                pq.push({v, w});
            }
        }
    }

    // Print MST
    std::cout << "Edges included in Prim's MST:\n";
    int totalCost = 0;
    for (int v = 1; v < V; ++v) {
        if (parent[v] != -1) {
            std::cout << parent[v] << " -- " << v << "  (w: " << key[v] << ")\n";
            totalCost += key[v];
        }
    }

    std::cout << "\nTotal cost of MST: " << totalCost << "\n";
}

int main() {
    Graph g(6, false);  // Undirected graph with 6 vertices

    g.addEdge(0, 1, 4);
    g.addEdge(0, 2, 4);
    g.addEdge(1, 2, 2);
    g.addEdge(1, 3, 5);
    g.addEdge(2, 3, 5);
    g.addEdge(2, 4, 9);
    g.addEdge(3, 4, 4);
    g.addEdge(3, 5, 6);
    g.addEdge(4, 5, 7);

    g.printGraph();

    std::cout << "\nRunning Prim's MST...\n\n";
    PrimMST(g);

    return 0;
}
