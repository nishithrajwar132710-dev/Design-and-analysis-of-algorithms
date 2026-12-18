#include <iostream>
using namespace std;

int main() {
    int n, W;
    int wt[50], val[50];
    int dp[50][100];

    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter weights: ";
    for (int i = 1; i <= n; i++)
        cin >> wt[i];

    cout << "Enter values: ";
    for (int i = 1; i <= n; i++)
        cin >> val[i];

    cout << "Enter capacity of knapsack: ";
    cin >> W;

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                dp[i][w] = 0;
            else if (wt[i] <= w) {
                int take = val[i] + dp[i - 1][w - wt[i]];
                int notTake = dp[i - 1][w];
                dp[i][w] = (take > notTake) ? take : notTake;
            }
            else
                dp[i][w] = dp[i - 1][w];
        }
    }

    cout << "Maximum value: " << dp[n][W] << endl;

    cout << "Items selected: ";
    int w = W;
    for (int i = n; i > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            cout << i << " ";
            w = w - wt[i];
        }
    }
    cout << endl;

    return 0;
}
