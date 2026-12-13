// 4140. Count Pairs With Equal Digit Sum and Index Gap

class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        auto digits_sum = [](int x) { int s = 0; while (x) { s += x % 10; x /= 10; } return s; };
        int n = nums.size();
        array<long long, 100> count{};
        long long answer = 0;
        for (int i = n - 1 - d; i >= 0; i--) {
            count[digits_sum(nums[i + d])]++;
            answer += count[digits_sum(nums[i])];
        }
        return answer;
    }
};
