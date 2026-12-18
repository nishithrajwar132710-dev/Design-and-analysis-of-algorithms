#include <iostream>
using namespace std;

int main() {
    int n, g[20][20];
    int visited[20] = {0};

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (0 if no edge):" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            cin >> g[i][j];
            if (g[i][j] == 0)
                g[i][j] = 999;
        }

    visited[0] = 1;
    int total = 0;

    cout << "Edges in MST:" << endl;
    for (int k = 0; k < n - 1; k++) {
        int min = 999, u = -1, v = -1;
        for (int i = 0; i < n; i++) {
            if (visited[i]) {
                for (int j = 0; j < n; j++) {
                    if (!visited[j] && g[i][j] < min) {
                        min = g[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }
        if (v == -1)
            break;
        cout << u << " - " << v << " : " << min << endl;
        visited[v] = 1;
        total += min;
    }

    cout << "Total cost: " << total << endl;

    return 0;
}
