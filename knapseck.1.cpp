#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> weight = {1, 2, 3, 4};
    vector<int> value = {10, 20, 30, 40};

    int capacity = 5;

    int n = weight.size();

    vector<int> dp(capacity + 1, 0);

    for (int i = 0; i < n; i++) {

        for (int w = capacity; w >= weight[i]; w--) {

            int take = value[i] + dp[w - weight[i]];

            int notTake = dp[w];

            dp[w] = max(take, notTake);
        }
    }

    cout << "Maximum value = " << dp[capacity];

    return 0;
}
