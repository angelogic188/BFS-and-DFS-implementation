
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    int vertices;
    vector<vector<int>> adj;

public:
    Graph(int v) {
        vertices = v;
        adj.resize(v);
    }

    // Add an edge between two vertices
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Recursive DFS function
    void DFSUtil(int vertex, vector<bool>& visited) {
        visited[vertex] = true;

        cout << vertex << " ";

        for (int neighbour : adj[vertex]) {
            if (!visited[neighbour]) {
                DFSUtil(neighbour, visited);
            }
        }
    }

    // Start DFS traversal
    void DFS(int start) {
        vector<bool> visited(vertices, false);

        cout << "DFS Traversal: ";

        DFSUtil(start, visited);

        cout << endl;
    }
};

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);

    g.DFS(0);

    return 0;
}
