
class Solution {
public:
    vector<int> smallestTrimmedNumbers(
        vector<string>& nums,
        vector<vector<int>>& queries
    ) {
        
        vector<int> answer;
        int n = nums.size();

        for (auto& q : queries) {

            int k = q[0];
            int trim = q[1];

            // Store {trimmed number, original index}
            vector<pair<string, int>> arr;

            for (int i = 0; i < n; i++) {

                string trimmed =
                    nums[i].substr(nums[i].size() - trim);

                arr.push_back({trimmed, i});
            }

            // Sort by trimmed number.
            // If equal, sort by original index.
            sort(arr.begin(), arr.end(),
                [](const pair<string, int>& a,
                   const pair<string, int>& b) {

                    if (a.first != b.first)
                        return a.first < b.first;

                    return a.second < b.second;
                });

            // k is 1-indexed, vector is 0-indexed
            answer.push_back(arr[k - 1].second);
        }

        return answer;
    }
};
