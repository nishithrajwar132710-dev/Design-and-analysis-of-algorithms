#include <iostream>
using namespace std;

int n, g[20][20], visited[20];

void dfs(int v) {
    visited[v] = 1;
    cout << v << " ";
    for (int i = 0; i < n; i++) {
        if (g[v][i] == 1 && !visited[i])
            dfs(i);
    }
}

int main() {
    int start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> g[i][j];

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "DFS traversal: ";
    dfs(start);
    cout << endl;

    return 0;
}
