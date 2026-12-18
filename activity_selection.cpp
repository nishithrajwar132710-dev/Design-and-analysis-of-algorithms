#include <iostream>
using namespace std;

int main() {
    int n;
    int start[50], finish[50], id[50];

    cout << "Enter number of activities: ";
    cin >> n;

    cout << "Enter start and finish time of each activity:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> start[i] >> finish[i];
        id[i] = i + 1;
    }

    // sort activities by finish time
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (finish[j] > finish[j + 1]) {
                int t = finish[j]; finish[j] = finish[j + 1]; finish[j + 1] = t;
                t = start[j]; start[j] = start[j + 1]; start[j + 1] = t;
                t = id[j]; id[j] = id[j + 1]; id[j + 1] = t;
            }
        }
    }

    cout << "Selected activities: " << id[0] << " ";
    int last = 0, count = 1;
    for (int i = 1; i < n; i++) {
        if (start[i] >= finish[last]) {
            cout << id[i] << " ";
            last = i;
            count++;
        }
    }
    cout << endl;
    cout << "Total activities: " << count << endl;

    return 0;
}
