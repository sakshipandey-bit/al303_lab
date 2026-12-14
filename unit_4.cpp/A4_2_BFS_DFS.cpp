
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> graph[5];
bool visited[5];

void BFS(int start) {
    for (int i = 0; i < 5; i++)
        visited[i] = false;

    queue<int> q;
    visited[start] = true;
    q.push(start);

    cout << "BFS: ";

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        cout << v << " ";

        for (int x : graph[v]) {
            if (!visited[x]) {
                visited[x] = true;
                q.push(x);
            }
        }
    }
}

void DFS(int v) {
    visited[v] = true;
    cout << v << " ";

    for (int x : graph[v]) {
        if (!visited[x])
            DFS(x);
    }
}

int main() {
    graph[0] = {1, 2};
    graph[1] = {0, 3};
    graph[2] = {0, 4};
    graph[3] = {1};
    graph[4] = {2};

    BFS(0);

    for (int i = 0; i < 5; i++)
        visited[i] = false;

    cout << "\nDFS: ";
    DFS(0);

    return 0;
}
