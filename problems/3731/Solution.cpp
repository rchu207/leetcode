// 3731. Find Missing Elements

class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<bool> seen(101, false);
        int left = 101;
        int right = 0;
        for (auto& v : nums) {
            seen[v] = true;
            if (v < left) {
                left = v;
            }
            if (v > right) {
                right = v;
            }
        }

        vector<int> out;
        for (int i = left + 1; i < right; i++) {
            if (!seen[i]) {
                out.push_back(i);
            }
        }
        return out;
    }
};
