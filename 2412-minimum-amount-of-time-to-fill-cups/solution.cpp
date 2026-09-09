class Solution {
public:
    int fillCups(vector<int>& amount) {
        int total = amount[0] + amount[1] + amount[2];

        int largest = max({amount[0], amount[1], amount[2]});

        int minimumByTotal = (total + 1) / 2;

        return max(largest, minimumByTotal);
    }
};
