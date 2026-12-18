#include <iostream>
using namespace std;

int main() {
    int n;
    int start[50], finish[50], profit[50], id[50];
    int dp[50];

    cout << "Enter number of jobs: ";
    cin >> n;

    cout << "Enter start time, finish time and profit of each job:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> start[i] >> finish[i] >> profit[i];
        id[i] = i + 1;
    }

    // sort jobs by finish time
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (finish[j] > finish[j + 1]) {
                int t = finish[j]; finish[j] = finish[j + 1]; finish[j + 1] = t;
                t = start[j]; start[j] = start[j + 1]; start[j + 1] = t;
                t = profit[j]; profit[j] = profit[j + 1]; profit[j + 1] = t;
                t = id[j]; id[j] = id[j + 1]; id[j + 1] = t;
            }
        }
    }

    dp[0] = profit[0];
    for (int i = 1; i < n; i++) {
        int take = profit[i];
        for (int j = i - 1; j >= 0; j--) {
            if (finish[j] <= start[i]) {
                take += dp[j];
                break;
            }
        }
        dp[i] = (take > dp[i - 1]) ? take : dp[i - 1];
    }

    cout << "Maximum profit: " << dp[n - 1] << endl;

    // find which jobs were selected
    cout << "Jobs selected: ";
    int i = n - 1;
    int sel[50], c = 0;
    while (i >= 0) {
        int prev = (i > 0) ? dp[i - 1] : 0;
        if (dp[i] != prev) {
            sel[c++] = id[i];
            int j = i - 1;
            while (j >= 0 && finish[j] > start[i])
                j--;
            i = j;
        }
        else
            i--;
    }
    for (int k = c - 1; k >= 0; k--)
        cout << sel[k] << " ";
    cout << endl;

    return 0;
}
