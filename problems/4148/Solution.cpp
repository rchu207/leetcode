// 4148. Total Character Score

class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> table(26, 0);
        for (int i = 0; i < limits.size(); i++) {
            table[chars[i] - 'a'] = limits[i];
        }
        int answer = 0;
        for (auto& c : word) {
            if (table[c - 'a'] > 0) {
                table[c - 'a']--;
                answer++;
            }
        }
        return answer;
    }
};
