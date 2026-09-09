class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128] = {0};

        // Count frequency of each character
        for (char c : s) {
            freq[c]++;
        }

        int ans = 0;
        bool odd = false;

        // Take maximum even frequency
        for (int i = 0; i < 128; i++) {
            ans += (freq[i] / 2) * 2;

            if (freq[i] % 2 == 1) {
                odd = true;
            }
        }

        // One odd character can be placed in the center
        if (odd) {
            ans++;
        }

        return ans;
    }
};
