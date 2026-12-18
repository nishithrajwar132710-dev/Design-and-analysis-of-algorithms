#include <iostream>
using namespace std;

int main() {
    int n, W;
    int wt[50], val[50], id[50];
    float ratio[50];

    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter weights: ";
    for (int i = 0; i < n; i++)
        cin >> wt[i];

    cout << "Enter values: ";
    for (int i = 0; i < n; i++)
        cin >> val[i];

    cout << "Enter capacity of knapsack: ";
    cin >> W;

    for (int i = 0; i < n; i++) {
        ratio[i] = (float)val[i] / wt[i];
        id[i] = i + 1;
    }

    // sort by value/weight ratio (highest first)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (ratio[j] < ratio[j + 1]) {
                float t = ratio[j]; ratio[j] = ratio[j + 1]; ratio[j + 1] = t;
                int t1 = wt[j]; wt[j] = wt[j + 1]; wt[j + 1] = t1;
                int t2 = val[j]; val[j] = val[j + 1]; val[j + 1] = t2;
                int t3 = id[j]; id[j] = id[j + 1]; id[j + 1] = t3;
            }
        }
    }

    int totalValue = 0, remaining = W;
    cout << "Items selected: ";
    for (int i = 0; i < n; i++) {
        if (wt[i] <= remaining) {
            cout << id[i] << " ";
            remaining -= wt[i];
            totalValue += val[i];
        }
    }
    cout << endl;
    cout << "Total value: " << totalValue << endl;

    return 0;
}
