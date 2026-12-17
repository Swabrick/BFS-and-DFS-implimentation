
#include <iostream>
#include <vector>
using namespace std;

void DFS(int vertex, vector<int> adj[], vector<bool>& visited) {

    visited[vertex] = true;
    cout << vertex << " ";

    for (int neighbour : adj[vertex]) {
        if (!visited[neighbour]) {
            DFS(neighbour, adj, visited);
        }
    }
}

int main() {
    int vertices = 5;

    vector<int> adj[5];
    vector<bool> visited(vertices, false);

    // Creating graph edges
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[1].push_back(4);

    cout << "DFS Traversal: ";
    DFS(0, adj, visited);

    return 0;
}
