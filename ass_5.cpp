#include <iostream>
using namespace std;

class GraphColoring {
public:
    static const int v = 4;

    static bool isSafe(int graph[v][v], int color[], int vertex, int c) {

        for (int i = 0; i < v; i++) {
            if (graph[vertex][i] == 1 && color[i] == c) {
                return false;
            }
        }

        return true;
    }

    static bool graphColoring(int graph[v][v], int color[], int vertex, int m) {

        if (vertex == v) {
            return true;
        }

        for (int c = 1; c <= m; c++) {

            if (isSafe(graph, color, vertex, c)) {

                color[vertex] = c;

                if (graphColoring(graph, color, vertex + 1, m)) {
                    return true;
                }

                color[vertex] = 0;
            }
        }

        return false;
    }
};

int main() {

    int m = 3;

    int graph[4][4] = {

        {0, 1, 1, 1},
        {1, 0, 1, 0},
        {1, 1, 0, 1},
        {1, 0, 1, 0}

    };

    int color[GraphColoring::v] = {0};

    if (GraphColoring::graphColoring(graph, color, 0, m)) {

        cout << "Assigned colors: " << endl;

        for (int i = 0; i < GraphColoring::v; i++) {
            cout << "Vertex " << i << " Color " << color[i] << endl;
        }

    } else {
        cout << "Solution doesn't exist";
    }

    return 0;
}