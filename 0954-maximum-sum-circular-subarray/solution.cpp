
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int total = 0;

        int currentMax = 0;
        int maxSum = nums[0];

        int currentMin = 0;
        int minSum = nums[0];

        for (int num : nums) {

            // Kadane for maximum subarray
            currentMax = max(currentMax + num, num);
            maxSum = max(maxSum, currentMax);

            // Kadane for minimum subarray
            currentMin = min(currentMin + num, num);
            minSum = min(minSum, currentMin);

            total += num;
        }

        // If all numbers are negative,
        // total - minSum would become 0,
        // which is invalid because subarray must be non-empty.
        if (maxSum < 0) {
            return maxSum;
        }

        // Two possibilities:
        // 1. Normal maximum subarray
        // 2. Circular maximum = total - minimum subarray
        return max(maxSum, total - minSum);
    }
};


