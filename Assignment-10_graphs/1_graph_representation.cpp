#include <iostream>
#include <vector>
#include "graph.hpp"
#include "graph.cpp" // Including .cpp for single-file compilation convenience if needed, though usually linked.

using namespace std;

// Adjacency Matrix Implementation
class AdjacencyMatrixGraph {
    int V;
    vector<vector<int>> matrix;
    bool directed;

public:
    AdjacencyMatrixGraph(int V, bool directed = false) : V(V), directed(directed) {
        matrix.resize(V, vector<int>(V, 0));
    }

    void addEdge(int u, int v, int w = 1) {
        if (u >= 0 && u < V && v >= 0 && v < V) {
            matrix[u][v] = w;
            if (!directed) {
                matrix[v][u] = w;
            }
        }
    }

    void display() {
        cout << "Adjacency Matrix:" << endl;
        for (int i = 0; i < V; ++i) {
            for (int j = 0; j < V; ++j) {
                cout << matrix[i][j] << " ";
            }
            cout << endl;
        }
    }

    void printDegree(int u) {
        if (u < 0 || u >= V) return;
        int outDegree = 0;
        int inDegree = 0;

        for (int v = 0; v < V; ++v) {
            if (matrix[u][v] != 0) outDegree++;
            if (matrix[v][u] != 0) inDegree++;
        }

        if (directed) {
            cout << "Vertex " << u << " In-Degree: " << inDegree << ", Out-Degree: " << outDegree << endl;
        } else {
            cout << "Vertex " << u << " Degree: " << outDegree << endl;
        }
    }
    
    void printAdjacentVertices(int u) {
        if (u < 0 || u >= V) return;
        cout << "Adjacent to " << u << ": ";
        for (int v = 0; v < V; ++v) {
            if (matrix[u][v] != 0) {
                cout << v << " ";
            }
        }
        cout << endl;
    }
};

int main() {
    int V = 5;
    cout << "--- Graph Representation Demo ---\n";
    
    // 1. Adjacency List Usage
    cout << "\n1. Adjacency List Representation (using shared Graph class)\n";
    Graph gList(V, true); // Directed graph
    gList.addEdge(0, 1);
    gList.addEdge(0, 4);
    gList.addEdge(1, 2);
    gList.addEdge(1, 3);
    gList.addEdge(1, 4);
    gList.addEdge(2, 3);
    gList.addEdge(3, 4);

    gList.printGraph();
    
    // 2. Adjacency Matrix Usage
    cout << "\n2. Adjacency Matrix Representation\n";
    AdjacencyMatrixGraph gMatrix(V, true);
    gMatrix.addEdge(0, 1);
    gMatrix.addEdge(0, 4);
    gMatrix.addEdge(1, 2);
    gMatrix.addEdge(1, 3);
    gMatrix.addEdge(1, 4);
    gMatrix.addEdge(2, 3);
    gMatrix.addEdge(3, 4);

    gMatrix.display();
    
    cout << "\nOperations on Adjacency Matrix Graph:\n";
    gMatrix.printDegree(1);
    gMatrix.printAdjacentVertices(1);

    return 0;
}
