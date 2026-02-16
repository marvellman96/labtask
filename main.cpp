#include <iostream>
#include <queue>

using namespace std;

int main() {
    const int nodeCount = 13;
    int graph[nodeCount][nodeCount] = {0};
    bool visited[nodeCount] = {false};
    queue<int> q;

    graph[0][7] = 1; graph[7][0] = 1;
    graph[0][9] = 1; graph[9][0] = 1;
    graph[0][11] = 1; graph[11][0] = 1;

    graph[1][9] = 1; graph[9][1] = 1;
    graph[1][10] = 1; graph[10][1] = 1;

    graph[2][3] = 1; graph[3][2] = 1;
    graph[2][12] = 1; graph[12][2] = 1;

    graph[3][4] = 1; graph[4][3] = 1;
    graph[3][7] = 1; graph[7][3] = 1;

    graph[5][6] = 1; graph[6][5] = 1;

    graph[6][7] = 1; graph[7][6] = 1;

    graph[7][11] = 1; graph[11][7] = 1;

    graph[9][10] = 1; graph[10][9] = 1;
    graph[9][12] = 1; graph[12][9] = 1;

    int start = 0;
    visited[start] = true;
    q.push(start);

    cout << "BFS traversal starting from node 0: ";

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int i = 0; i < nodeCount; i++) {
            if (graph[node][i] == 1 && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }

    return 0;
}
