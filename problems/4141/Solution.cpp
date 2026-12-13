// 4141. Longest Subsequence With Prime Differences II

class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        auto [lo, hi] = std::minmax_element(nums.begin(), nums.end());
        int maxDiff = *hi - *lo;
        vector<bool> prime(maxDiff + 1, true);
        prime[0] = false;
        if (maxDiff >= 1)
            prime[1] = false;
        for (int p = 2; (long long)p * p <= maxDiff; p++) {
            if (prime[p]) {
                for (int q = p * p; q <= maxDiff; q += p) {
                    prime[q] = false;
                }
            }
        }

        vector<int> dp(n, 1);
        int answer = 1;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j < n; j++)
                if (prime[std::abs(nums[j] - nums[i])])
                    dp[i] = std::max(dp[i], 1 + dp[j]);
            answer = std::max(answer, dp[i]);
        }
        return answer;
    }
};
