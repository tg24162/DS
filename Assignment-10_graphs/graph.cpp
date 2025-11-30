#include "graph.hpp"
#include <iostream>
#include <algorithm>

Graph::Graph(int V, bool directed) : V(V), directed(directed) {
    adj.resize(V);
}

void Graph::addEdge(int u, int v, int w) {
    if (u >= 0 && u < V && v >= 0 && v < V) {
        Edge edge = {v, w};
        adj[u].push_back(edge);
        if (!directed) {
            Edge backEdge = {u, w};
            adj[v].push_back(backEdge);
        }
    }
}

int Graph::getV() const {
    return V;
}

const std::vector<Edge>& Graph::getAdj(int u) const {
    return adj[u];
}

void Graph::printGraph() const {
    for (int v = 0; v < V; ++v) {
        std::cout << "Vertex " << v << ":";
        for (const auto& edge : adj[v]) {
            std::cout << " -> (" << edge.dest << ", w:" << edge.weight << ")";
        }
        std::cout << "\n";
    }
}

std::vector<std::pair<int, std::pair<int, int>>> Graph::getAllEdges() const {
    std::vector<std::pair<int, std::pair<int, int>>> edges;
    for (int u = 0; u < V; ++u) {
        for (const auto& edge : adj[u]) {
            // For undirected graphs, only add edge once (u < v) to avoid duplicates
            if (directed || u < edge.dest) {
                edges.push_back({edge.weight, {u, edge.dest}});
            }
        }
    }
    return edges;
}
