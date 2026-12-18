#include <iostream>
using namespace std;

int m[50][50], s[50][50];

void printParen(int i, int j) {
    if (i == j)
        cout << "A" << i;
    else {
        cout << "(";
        printParen(i, s[i][j]);
        printParen(s[i][j] + 1, j);
        cout << ")";
    }
}

int main() {
    int n, p[50];

    cout << "Enter number of matrices: ";
    cin >> n;

    cout << "Enter dimensions (" << n + 1 << " values): ";
    for (int i = 0; i <= n; i++)
        cin >> p[i];

    for (int i = 1; i <= n; i++)
        m[i][i] = 0;

    for (int len = 2; len <= n; len++) {
        for (int i = 1; i <= n - len + 1; i++) {
            int j = i + len - 1;
            m[i][j] = 999999999;
            for (int k = i; k < j; k++) {
                int cost = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (cost < m[i][j]) {
                    m[i][j] = cost;
                    s[i][j] = k;
                }
            }
        }
    }

    cout << "Minimum number of multiplications: " << m[1][n] << endl;
    cout << "Optimal parenthesization: ";
    printParen(1, n);
    cout << endl;

    return 0;
}
