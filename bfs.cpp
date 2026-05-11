#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// BFS Function
void bfsTraversal(vector<vector<int>> &adjList,
                  bool visited[],
                  int start)
{
    queue<int> q;

    // Mark start node as visited
    visited[start] = true;

    // Push start node into queue
    q.push(start);

    while (!q.empty())
    {
        // Get front node
        int node = q.front();

        // Remove front node
        q.pop();

        // Print node
        cout << node << " -> ";

        // Visit all neighbors
        for (int neighbor : adjList[node])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                q.push(neighbor);
            }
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

    // BFS Traversal
    cout << "BFS Traversal: ";

    bfsTraversal(adjList, visited, 0);

    return 0;
}