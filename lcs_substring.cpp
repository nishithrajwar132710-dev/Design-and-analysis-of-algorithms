#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;
    int dp[100][100];

    cout << "Enter first string: ";
    cin >> a;
    cout << "Enter second string: ";
    cin >> b;

    int n = a.length();
    int m = b.length();
    int maxLen = 0, endIndex = 0;

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (a[i - 1] == b[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                if (dp[i][j] > maxLen) {
                    maxLen = dp[i][j];
                    endIndex = i;
                }
            }
            else
                dp[i][j] = 0;
        }
    }

    cout << "Length of longest common substring: " << maxLen << endl;
    cout << "Longest common substring: " << a.substr(endIndex - maxLen, maxLen) << endl;

    return 0;
}
