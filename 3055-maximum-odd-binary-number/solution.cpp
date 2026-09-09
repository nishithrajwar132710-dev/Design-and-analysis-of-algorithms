class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones = 0;

        for (char c : s) {
            if (c == '1')
                ones++;
        }

        string ans = "";

        // Put all but one '1' at the beginning
        for (int i = 0; i < ones - 1; i++) {
            ans += '1';
        }

        // Put all zeros in the middle
        for (int i = 0; i < s.length() - ones; i++) {
            ans += '0';
        }

        // One '1' must be at the end
        ans += '1';

        return ans;
    }
};
