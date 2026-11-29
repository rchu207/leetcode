// 4127. Maximum Billboard Revenue

class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n = positions.size();

        // Best totals using only the first i cities:
        //   plain[i]   - no digital billboard
        //   digital[i] - the digital billboard is the rightmost one
        //   after[i]   - a normal billboard is the rightmost one, digital is further left
        // NONE marks a state that is not reachable.
        const long long NONE = LLONG_MIN / 2;
        vector<long long> plain(n + 1, 0);
        vector<long long> digital(n + 1, NONE);
        vector<long long> after(n + 1, NONE);

        // Number of cities at least gap (near) and 2 * gap (far) left of city i.
        int near = 0;
        int far = 0;
        for (int i = 0; i < n; i++) {
            while (near < i && positions[i] - positions[near] >= gap) {
                near++;
            }
            while (far < i && positions[i] - positions[far] >= 2LL * gap) {
                far++;
            }

            // Skip city i, or build a normal billboard there.
            plain[i + 1] = max(plain[i], plain[near] + revenue[i]);

            // Skip city i, or build the digital billboard there.
            digital[i + 1] = max(digital[i], plain[far] + 1LL * boost * revenue[i]);

            // Skip city i, or build a normal billboard there, following either
            // another normal one (gap) or the digital one (2 * gap).
            after[i + 1] = max(after[i], max(after[near], digital[far]) + revenue[i]);
        }

        return max({plain[n], digital[n], after[n]});
    }
};
