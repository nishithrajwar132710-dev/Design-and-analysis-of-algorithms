
class Solution {
public:
    long long countMajoritySubarrays(vector<int>& nums, int target) {

        int n = nums.size();
        long long ans = 0;

        // Try every starting position
        for (int i = 0; i < n; i++) {

            int countTarget = 0;

            // Extend the subarray
            for (int j = i; j < n; j++) {

                if (nums[j] == target) {
                    countTarget++;
                }

                int length = j - i + 1;

                // target appears strictly more than half
                if (countTarget * 2 > length) {
                    ans++;
                }
            }
        }

        return ans;
    }
};


