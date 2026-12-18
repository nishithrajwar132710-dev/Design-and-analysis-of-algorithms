#include <iostream>
using namespace std;

int main() {
    int n, amount;
    int coin[50];
    int dp[1000];

    cout << "Enter number of coin types: ";
    cin >> n;

    cout << "Enter coin values: ";
    for (int i = 0; i < n; i++)
        cin >> coin[i];

    cout << "Enter amount: ";
    cin >> amount;

    // minimum coins
    dp[0] = 0;
    for (int i = 1; i <= amount; i++) {
        dp[i] = 999999;
        for (int j = 0; j < n; j++) {
            if (coin[j] <= i && dp[i - coin[j]] + 1 < dp[i])
                dp[i] = dp[i - coin[j]] + 1;
        }
    }

    if (dp[amount] >= 999999)
        cout << "Change not possible" << endl;
    else
        cout << "Minimum coins needed: " << dp[amount] << endl;

    // number of ways
    int ways[1000] = {0};
    ways[0] = 1;
    for (int j = 0; j < n; j++) {
        for (int i = coin[j]; i <= amount; i++)
            ways[i] += ways[i - coin[j]];
    }
    cout << "Number of ways: " << ways[amount] << endl;

    return 0;
}
