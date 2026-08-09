
class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {

        sort(nums.begin(), nums.end(), [](const string& a, const string& b) {

            // Different lengths -> longer number is larger
            if (a.length() != b.length()) {
                return a.length() < b.length();
            }

            // Same length -> lexicographical comparison
            return a < b;
        });

        // kth largest = (n-k)th element in ascending order
        return nums[nums.size() - k];
    }
};

