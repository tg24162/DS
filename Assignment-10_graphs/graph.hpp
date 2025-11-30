#ifndef GRAPH_HPP
#define GRAPH_HPP

#include <iostream>
#include <vector>
#include <list>
#include <utility>

// Edge structure to store destination vertex and weight
struct Edge {
    int dest;
    int weight;
};

class Graph {
private:
    int V; // Number of vertices
    std::vector<std::vector<Edge>> adj; // Adjacency List
    bool directed;

public:
    // Constructor
    Graph(int V, bool directed = false);

    // Add an edge
    void addEdge(int u, int v, int w = 1);

    // Get number of vertices
    int getV() const;

    // Get adjacency list of a vertex
    const std::vector<Edge>& getAdj(int u) const;

    // Print the graph
    void printGraph() const;
    
    // Get all edges (useful for Kruskal's)
    std::vector<std::pair<int, std::pair<int, int>>> getAllEdges() const;
};

#endif // GRAPH_HPP
