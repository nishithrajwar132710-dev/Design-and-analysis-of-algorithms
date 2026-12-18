#include <iostream>
using namespace std;

int n, cost[10][10];
int dp[1 << 10][10];
int nextCity[1 << 10][10];

// mask = cities already visited, pos = current city
int tsp(int mask, int pos) {
    if (mask == (1 << n) - 1)
        return cost[pos][0];

    if (dp[mask][pos] != -1)
        return dp[mask][pos];

    int ans = 999999;
    for (int city = 0; city < n; city++) {
        if ((mask & (1 << city)) == 0) {
            int newCost = cost[pos][city] + tsp(mask | (1 << city), city);
            if (newCost < ans) {
                ans = newCost;
                nextCity[mask][pos] = city;
            }
        }
    }
    return dp[mask][pos] = ans;
}

int main() {
    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter cost matrix:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> cost[i][j];

    for (int i = 0; i < (1 << n); i++)
        for (int j = 0; j < n; j++)
            dp[i][j] = -1;

    int result = tsp(1, 0);

    cout << "Minimum cost: " << result << endl;

    cout << "Path: 0 ";
    int mask = 1, pos = 0;
    for (int i = 1; i < n; i++) {
        pos = nextCity[mask][pos];
        mask = mask | (1 << pos);
        cout << pos << " ";
    }
    cout << "0" << endl;

    return 0;
}
