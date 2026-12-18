#include <iostream>
using namespace std;

int parent[20];

int find(int x) {
    while (parent[x] != x)
        x = parent[x];
    return x;
}

int main() {
    int n, e;
    int u[50], v[50], w[50];

    cout << "Enter number of vertices: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> e;

    cout << "Enter edges (u v weight):" << endl;
    for (int i = 0; i < e; i++)
        cin >> u[i] >> v[i] >> w[i];

    // sort edges by weight
    for (int i = 0; i < e - 1; i++) {
        for (int j = 0; j < e - i - 1; j++) {
            if (w[j] > w[j + 1]) {
                int t = w[j]; w[j] = w[j + 1]; w[j + 1] = t;
                t = u[j]; u[j] = u[j + 1]; u[j + 1] = t;
                t = v[j]; v[j] = v[j + 1]; v[j + 1] = t;
            }
        }
    }

    for (int i = 0; i < n; i++)
        parent[i] = i;

    int total = 0, count = 0;
    cout << "Edges in MST:" << endl;
    for (int i = 0; i < e && count < n - 1; i++) {
        int a = find(u[i]);
        int b = find(v[i]);
        if (a != b) {
            cout << u[i] << " - " << v[i] << " : " << w[i] << endl;
            parent[a] = b;
            total += w[i];
            count++;
        }
    }

    cout << "Total cost: " << total << endl;

    return 0;
}
