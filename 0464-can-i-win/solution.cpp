class Solution {
public:
    vector<int> dp;

    bool solve(int used, int remaining, int maxNum) {

        if (dp[used] != -1) {
            return dp[used];
        }

        for (int i = 1; i <= maxNum; i++) {

            int mask = (1 << (i - 1));

            if ((used & mask) == 0) {

                if (i >= remaining ||
                    !solve(used | mask, remaining - i, maxNum)) {

                    return dp[used] = true;
                }
            }
        }

        return dp[used] = false;
    }

    bool canIWin(int maxChoosableInteger, int desiredTotal) {

        if (desiredTotal <= 0) {
            return true;
        }

        int sum = maxChoosableInteger *
                  (maxChoosableInteger + 1) / 2;

        if (sum < desiredTotal) {
            return false;
        }

        dp.resize(1 << maxChoosableInteger, -1);

        return solve(0, desiredTotal, maxChoosableInteger);
    }
};
