
class Solution {
public:
    int countElements(vector<int>& nums, int k) {

        int n = nums.size();

        // If k = 0, every element has at least 0
        // greater elements.
        if (k == 0)
            return n;

        sort(nums.begin(), nums.end());

        // k-th largest element
        int threshold = nums[n - k];

        int ans = 0;

        // Only elements strictly smaller than the
        // k-th largest value can have k greater elements.
        for (int x : nums) {
            if (x < threshold)
                ans++;
        }

        return ans;
    }
};


