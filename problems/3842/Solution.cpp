// 3842. Toggle Light Bulbs

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> table(101, false);
        for (auto& v : bulbs) {
            table[v] = !table[v];
        }
        vector<int> answer;
        for (int i = 1; i < table.size(); i++) {
            if (table[i]) {
                answer.push_back(i);
            }
        }
        return answer;
    }
};