#include <iostream>
#include <vector>

using namespace std;

// DFS Function
void dfsTraversal(vector<vector<int>> &adjList,
                  bool visited[],
                  int node)
{
    // Mark node as visited
    visited[node] = true;

    // Print node
    cout << node << " -> ";

    // Visit all neighbors
    for (int neighbor : adjList[node])
    {
        if (!visited[neighbor])
        {
            dfsTraversal(adjList, visited, neighbor);
        }
    }
}

int main()
{
    int v = 7;

    // Adjacency List
    vector<vector<int>> adjList(v);

    // Boolean visited array
    bool visited[7] = {false};

    // Adding edges
    adjList[0].push_back(1);
    adjList[0].push_back(2);

    adjList[1].push_back(3);
    adjList[1].push_back(4);

    adjList[2].push_back(5);
    adjList[2].push_back(6);

    // DFS Traversal
    cout << "DFS Traversal: ";

    dfsTraversal(adjList, visited, 0);

    return 0;
}