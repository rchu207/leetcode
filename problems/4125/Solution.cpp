// 4125. Find the Mirror Exception

class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> table(nums.begin(), nums.end());
        for (const auto& key : table) {
            if (!table.contains(reverse(key))) {
                return key;
            }
        }

        return -1;
    }

    int reverse(int num) {
        int result = 0;
        while (num >= 10) {
            result += (num % 10);
            num /= 10;
            result *= 10;
        }
        result += num;
        return result;
    }
};
