// 4120. Count Dominant Elements

class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        int answer = 0;
        for (int i = 0; i < n; i++) {
            auto sum = 0;
            auto count = 0;
            if (i - 1 >= 0) {
                sum += nums[i - 1];
                count++;
            }
            if (i + 1 < n) {
                sum += nums[i + 1];
                count++;
            }
            if (count == 0 || (long long) nums[i] * count >= sum)
                answer++;
        }

        return answer;
    }
};