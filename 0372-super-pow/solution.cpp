
class Solution {
public:
    static const int MOD = 1337;

    long long power(long long a, int b) {
        long long result = 1;

        while (b > 0) {
            if (b & 1) {
                result = (result * a) % MOD;
            }

            a = (a * a) % MOD;
            b >>= 1;
        }

        return result;
    }

    int superPow(int a, vector<int>& b) {
        a %= MOD;

        long long result = 1;

        for (int digit : b) {

            // result = result^10 * a^digit
            result = power(result, 10) * power(a, digit) % MOD;
        }

        return result;
    }
};


