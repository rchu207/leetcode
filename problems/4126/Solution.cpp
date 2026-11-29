// 4126. Count Valid K-Distance Strings

class Solution {
public:
    int countValidStrings(int n, int k) {
        int free = min(n, k);
        return (int)(power(26, free) * power(25, n - free) % MOD);
    }

private:
    static constexpr long long MOD = 1000000007;

    long long power(long long base, int exp) {
        long long result = 1;
        while (exp > 0) {
            if (exp & 1) {
                result = result * base % MOD;
            }
            base = base * base % MOD;
            exp >>= 1;
        }
        return result;
    }
};
