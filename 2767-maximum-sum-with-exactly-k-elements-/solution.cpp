class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int maxVal = *max_element(nums.begin(), nums.end());

        int score = 0;

        for (int i = 0; i < k; i++) {
            score += maxVal;
            maxVal++;
        }

        return score;
    }
};
