// Implement a BFS for a given graph in C++
/* Start from a source Vertex 
   Mark it Visited
   Push it into Queue
   Repeat Until the Queue is Empty:
   .Pop front
   . visit All Unvisited adjacent Vertices*/

// BFS Code

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(int start, const vector<vector<int>> &adj) {
    int V = adj.size();                 // Number of vertices
    vector<bool> visited(V, false);     // Visited array
    queue<int> q;                       // Queue for BFS

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        // Visit all unvisited adjacent vertices
        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << endl;
}

int main() {
    int V = 7;  // number of vertices (0 to 6)
    vector<vector<int>> adj(V);

    // Add edges (undirected example)
    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    };

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);
    addEdge(2, 6);

    int start = 0;          // starting vertex
    bfs(start, adj);

    return 0;
}

