#include <iostream>
using namespace std;

int main() {
    int n;
    float W;
    float wt[50], val[50], ratio[50];
    int id[50];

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
        ratio[i] = val[i] / wt[i];
        id[i] = i + 1;
    }

    // sort by value/weight ratio (highest first)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (ratio[j] < ratio[j + 1]) {
                float t = ratio[j]; ratio[j] = ratio[j + 1]; ratio[j + 1] = t;
                t = wt[j]; wt[j] = wt[j + 1]; wt[j + 1] = t;
                t = val[j]; val[j] = val[j + 1]; val[j + 1] = t;
                int t3 = id[j]; id[j] = id[j + 1]; id[j + 1] = t3;
            }
        }
    }

    float totalValue = 0, remaining = W;
    for (int i = 0; i < n; i++) {
        if (remaining == 0)
            break;
        if (wt[i] <= remaining) {
            cout << "Item " << id[i] << ": taken fully" << endl;
            remaining -= wt[i];
            totalValue += val[i];
        }
        else {
            float fraction = remaining / wt[i];
            cout << "Item " << id[i] << ": taken " << fraction << " part" << endl;
            totalValue += val[i] * fraction;
            remaining = 0;
        }
    }

    cout << "Total value: " << totalValue << endl;

    return 0;
}
