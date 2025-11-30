#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include "graph.hpp"
#include "graph.cpp"

struct Node {
    int vertex;
    int dist;
    bool operator>(const Node& other) const {
        return dist > other.dist;
    }
};

void Dijkstra(const Graph& g, int start) {
    int V = g.getV();

    std::vector<int> dist(V, INT_MAX);
    std::vector<int> parent(V, -1);
    std::vector<bool> visited(V, false);

    std::priority_queue<Node, std::vector<Node>, std::greater<Node>> pq;

    dist[start] = 0;
    pq.push({start, 0});

    while (!pq.empty()) {
        int u = pq.top().vertex;
        pq.pop();

        if (visited[u]) continue;
        visited[u] = true;

        for (const auto& edge : g.getAdj(u)) {
            int v = edge.dest;
            int w = edge.weight;

            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                parent[v] = u;
                pq.push({v, dist[v]});
            }
        }
    }

    // Print shortest distances
    std::cout << "Shortest distances from vertex " << start << ":\n";
    for (int i = 0; i < V; i++) {
        std::cout << "Vertex " << i << " : " << dist[i] << "\n";
    }

    // Print shortest paths
    std::cout << "\nShortest paths:\n";
    for (int i = 0; i < V; i++) {
        if (i == start) continue;

        std::cout << "Path to " << i << ": ";
        if (dist[i] == INT_MAX) {
            std::cout << "NO PATH\n";
            continue;
        }

        std::vector<int> path;
        for (int v = i; v != -1; v = parent[v])
            path.push_back(v);

        for (int j = path.size() - 1; j >= 0; j--) {
            std::cout << path[j];
            if (j != 0) std::cout << " -> ";
        }
        std::cout << "\n";
    }
}

int main() {
    Graph g(6, false); // change to true for directed graphs

    g.addEdge(0, 1, 4);
    g.addEdge(0, 2, 1);
    g.addEdge(2, 1, 2);
    g.addEdge(1, 3, 1);
    g.addEdge(2, 3, 5);
    g.addEdge(3, 4, 3);
    g.addEdge(4, 5, 2);

    g.printGraph();

    std::cout << "\nRunning Dijkstra's Algorithm...\n\n";
    Dijkstra(g, 0);

    return 0;
}
