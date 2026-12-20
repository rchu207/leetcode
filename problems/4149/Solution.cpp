// 4149. Sum of Subarray Extremum Ratios III

class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        int index = 0;
        int value = nums[0];
        long long sum = 0;
        for (int i = 1; i < n; i++) {
            if (value != nums[i]) {
                long long len = i - index;
                sum += len * (len + 1) / 2;
                index = i;
                value = nums[i];
            }
        }
        long long len = n - index;
        sum += len * (len + 1) / 2;
        return sum;
    }

};
