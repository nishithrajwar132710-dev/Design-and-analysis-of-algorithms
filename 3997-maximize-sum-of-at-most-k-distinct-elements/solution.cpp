class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end(), greater<int>());

        vector<int> ans;
        unordered_set<int> used;

        for (int x : nums) {
            if (used.count(x))
                continue;

            ans.push_back(x);
            used.insert(x);

            if (ans.size() == k)
                break;
        }

        return ans;
    }
};
