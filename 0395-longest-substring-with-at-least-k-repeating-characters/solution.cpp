
class Solution {
public:

    int solve(string& s, int left, int right, int k) {

        // Not enough characters to form a valid substring
        if (right - left + 1 < k) {
            return 0;
        }

        // Count frequency of characters
        vector<int> freq(26, 0);

        for (int i = left; i <= right; i++) {
            freq[s[i] - 'a']++;
        }

        // Find a character that appears fewer than k times
        for (int i = left; i <= right; i++) {

            if (freq[s[i] - 'a'] < k) {

                // Split around this invalid character
                int leftPart = solve(s, left, i - 1, k);
                int rightPart = solve(s, i + 1, right, k);

                return max(leftPart, rightPart);
            }
        }

        // Every character appears at least k times
        return right - left + 1;
    }

    int longestSubstring(string s, int k) {
        return solve(s, 0, s.size() - 1, k);
    }
};


