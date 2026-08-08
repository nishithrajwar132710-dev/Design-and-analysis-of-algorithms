class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
            // 1. Start from the first element
        for (int i = 0; i < nums.size(); i++) {

            // 2. current = nums[i]
            int current = nums[i];

            // 3. Calculate the number needed
            int needed = target - current;

            // 4. Search for needed in the array
            for (int j = 0; j < nums.size(); j++) {

                // 5. Make sure it is a different index
                if (j != i && nums[j] == needed) {

                    // Return index of current and needed
                    return {i, j};
                }
            }
        }

        // No pair found
        return {};
        
    }
};

