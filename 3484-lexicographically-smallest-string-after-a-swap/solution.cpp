class Solution {
public:
    string getSmallestString(string s) {
        for (int i = 0; i < s.length() - 1; i++) {
            
            // Check same parity
            bool sameParity = (s[i] - '0') % 2 == (s[i + 1] - '0') % 2;
            
            // If swapping makes the string smaller
            if (sameParity && s[i] > s[i + 1]) {
                swap(s[i], s[i + 1]);
                break;
            }
        }

        return s;
    }
};
