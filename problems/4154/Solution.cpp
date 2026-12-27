// 4154. Permutation Difference Between Two Strings II

class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> sPos(26), tPos(26);
        for (int i = 0; i < s.length(); i++) {
            sPos[s[i] - 'a'].push_back(i);
            tPos[t[i] - 'a'].push_back(i);
        }

        long long answer = 0;
        for (int c = 0; c < 26; c++) {
            for (int k = 0; k < sPos[c].size(); k++) {
                answer += abs(sPos[c][k] - tPos[c][k]);
            }
        }
        return answer;
    }
};
