
class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int candidate = 0;
        int count = 0;

        for (int num : nums) {

            // Choose a new candidate
            if (count == 0) {
                candidate = num;
            }

            // Same as candidate -> vote for it
            if (num == candidate) {
                count++;
            }
            // Different -> cancel one vote
            else {
                count--;
            }
        }

        return candidate;
    }
};


