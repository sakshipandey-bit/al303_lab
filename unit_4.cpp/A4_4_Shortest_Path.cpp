
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> graph[5];

void shortestPath(int start, int destination) {
    int dist[5];
    int visited[5] = {0};

    for (int i = 0; i < 5; i++)
        dist[i] = -1;

    queue<int> q;
    q.push(start);
    visited[start] = 1;
    dist[start] = 0;

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        for (int i = 0; i < graph[v].size(); i++) {
            int x = graph[v][i];

            if (!visited[x]) {
                visited[x] = 1;
                dist[x] = dist[v] + 1;
                q.push(x);
            }
        }
    }

    cout << "Shortest Distance: " << dist[destination];
}

int main() {
    graph[0].push_back(1);
    graph[0].push_back(2);
    graph[1].push_back(0);
    graph[1].push_back(3);
    graph[2].push_back(0);
    graph[2].push_back(4);
    graph[3].push_back(1);
    graph[4].push_back(2);

    shortestPath(0, 3);

    return 0;
}
