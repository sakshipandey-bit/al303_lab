
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 5;

    int adj[5][5] = {0};

    vector<int> graph[5];

    int edges[][2] = {
        {0, 1}, {0, 2}, {1, 3}, {2, 4}
    };

    for (int i = 0; i < 4; i++) {
        int u = edges[i][0];
        int v = edges[i][1];

        adj[u][v] = 1;
        adj[v][u] = 1;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    cout << "Adjacency Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << adj[i][j] << " ";
        cout << endl;
    }

    cout << "\nAdjacency List:\n";
    for (int i = 0; i < n; i++) {
        cout << i << " -> ";
        for (int v : graph[i])
            cout << v << " ";
        cout << endl;
    }

    return 0;
}
