#include <iostream>
using namespace std;

int main() {
    int n;
    int id[50], deadline[50], profit[50];

    cout << "Enter number of jobs: ";
    cin >> n;

    cout << "Enter job id, deadline and profit:" << endl;
    for (int i = 0; i < n; i++)
        cin >> id[i] >> deadline[i] >> profit[i];

    // sort jobs by profit (highest first)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (profit[j] < profit[j + 1]) {
                int t = profit[j]; profit[j] = profit[j + 1]; profit[j + 1] = t;
                t = deadline[j]; deadline[j] = deadline[j + 1]; deadline[j + 1] = t;
                t = id[j]; id[j] = id[j + 1]; id[j + 1] = t;
            }
        }
    }

    int maxDeadline = 0;
    for (int i = 0; i < n; i++)
        if (deadline[i] > maxDeadline)
            maxDeadline = deadline[i];

    int slot[50];
    for (int i = 1; i <= maxDeadline; i++)
        slot[i] = -1;

    int totalProfit = 0;
    for (int i = 0; i < n; i++) {
        // find a free slot on or before the deadline
        for (int j = deadline[i]; j >= 1; j--) {
            if (slot[j] == -1) {
                slot[j] = id[i];
                totalProfit += profit[i];
                break;
            }
        }
    }

    cout << "Job sequence: ";
    for (int i = 1; i <= maxDeadline; i++)
        if (slot[i] != -1)
            cout << slot[i] << " ";
    cout << endl;
    cout << "Total profit: " << totalProfit << endl;

    return 0;
}
