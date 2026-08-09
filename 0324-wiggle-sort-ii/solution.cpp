
class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        int n = nums.size();

        // Make a sorted copy
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());

        // Start from the end of each half
        int mid = (n - 1) / 2;
        int right = n - 1;

        // Fill even indices with smaller half
        // Fill odd indices with larger half
        for (int i = 0; i < n; i++) {

            if (i % 2 == 0) {
                nums[i] = sorted[mid--];
            } else {
                nums[i] = sorted[right--];
            }
        }
    }
};


