#include <iostream>
using namespace std;

int a[100], maxVal, minVal;

// divide and conquer
void maxMin(int low, int high) {
    if (low == high) {
        maxVal = minVal = a[low];
    }
    else if (high == low + 1) {
        if (a[low] > a[high]) {
            maxVal = a[low];
            minVal = a[high];
        }
        else {
            maxVal = a[high];
            minVal = a[low];
        }
    }
    else {
        int mid = (low + high) / 2;
        maxMin(low, mid);
        int max1 = maxVal, min1 = minVal;
        maxMin(mid + 1, high);
        if (max1 > maxVal)
            maxVal = max1;
        if (min1 < minVal)
            minVal = min1;
    }
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    maxMin(0, n - 1);

    cout << "Maximum: " << maxVal << endl;
    cout << "Minimum: " << minVal << endl;

    return 0;
}
