#include <iostream>
using namespace std;

int main() {
    int n, g[20][20], visited[20] = {0};
    int queue[20], front = 0, rear = 0;
    int start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> g[i][j];

    cout << "Enter starting vertex: ";
    cin >> start;

    visited[start] = 1;
    queue[rear++] = start;

    cout << "BFS traversal: ";
    while (front < rear) {
        int v = queue[front++];
        cout << v << " ";
        for (int i = 0; i < n; i++) {
            if (g[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    cout << endl;

    return 0;
}
