#include <iostream>
#include <vector>
#include <algorithm>
#include "graph.hpp"
#include "graph.cpp"

class DSU {
    std::vector<int> parent, rank;

public:
    DSU(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if (x != y) {
            if (rank[x] < rank[y])
                parent[x] = y;
            else if (rank[x] > rank[y])
                parent[y] = x;
            else {
                parent[y] = x;
                rank[x]++;
            }
        }
    }
};

void KruskalMST(const Graph& g) {
    int V = g.getV();
    std::vector<std::pair<int, std::pair<int,int>>> edges = g.getAllEdges();

    // Sort edges by weight
    std::sort(edges.begin(), edges.end());

    DSU dsu(V);

    std::vector<std::pair<int, std::pair<int,int>>> mst;
    int mstCost = 0;

    std::cout << "Edges selected in Kruskal's MST:\n";

    for (auto& e : edges) {
        int w = e.first;
        int u = e.second.first;
        int v = e.second.second;

        if (dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            mst.push_back(e);
            mstCost += w;

            std::cout << u << " -- " << v << "  (w: " << w << ")\n";
        }
    }

    std::cout << "\nTotal cost of MST: " << mstCost << "\n";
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

    std::cout << "\nRunning Kruskal's MST...\n\n";
    KruskalMST(g);

    return 0;
}
