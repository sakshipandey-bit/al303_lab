
#include <iostream>
#include <vector>
using namespace std;

vector<int> graph[5];
bool visited[5];

bool isCycle(int v, int parent) {
    visited[v] = true;

    for (int i = 0; i < graph[v].size(); i++) {
        int x = graph[v][i];

        if (!visited[x]) {
            if (isCycle(x, v))
                return true;
        }
        else if (x != parent) {
            return true;
        }
    }

    return false;
}

int main() {
    graph[0].push_back(1);
    graph[0].push_back(2);

    graph[1].push_back(0);
    graph[1].push_back(2);

    graph[2].push_back(0);
    graph[2].push_back(1);
    graph[2].push_back(3);

    graph[3].push_back(2);
    graph[3].push_back(4);

    graph[4].push_back(3);

    if (isCycle(0, -1))
        cout << "Cycle Detected";
    else
        cout << "No Cycle";

    return 0;
}
