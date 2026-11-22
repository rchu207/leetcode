// 4121. Minimum Cost to Make All Array Elements Equal

class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        long long answer = LLONG_MAX;
        int l = 0;
        while (l < n) {
            int r = l;
            while (r + 1 < n && nums[r + 1] == nums[l]) {
                r++;
            }
            // A run made only of an endpoint cannot be a source of operations.
            if (!(r == 0 || l == n - 1)) {
                long long cost = (long long)nums[l] * (n - (r - l + 1));
                if (cost < answer) {
                    answer = cost;
                }
            }
            l = r + 1;
        }
        return answer;
    }
};
