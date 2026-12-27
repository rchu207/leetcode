// 4153. Maximum Reachable Level

class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while (x < 100) {
            t -= x < 70 ? fastRate : slowRate;
            if (t < 0) break;
            x++;
        }
        return x;
    }
};
