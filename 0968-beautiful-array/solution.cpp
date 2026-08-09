
class Solution {
public:
    vector<int> beautifulArray(int n) {

        if (n == 1) {
            return {1};
        }

        vector<int> result;

        // Get beautiful arrangement of smaller numbers
        vector<int> small = beautifulArray((n + 1) / 2);

        // Odd numbers: 2*x - 1
        for (int x : small) {
            result.push_back(2 * x - 1);
        }

        // Get beautiful arrangement for even part
        small = beautifulArray(n / 2);

        // Even numbers: 2*x
        for (int x : small) {
            result.push_back(2 * x);
        }

        return result;
    }
};


