class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int l = 0;
        int r = 0;
        int d = 0;
        int dist = 0;
        for (auto &m : moves) {
            if (m == 'L') {
                l++;
            } else if (m == 'R') {
                r++;
            } else {
                d++;
            }
        }
        return abs(l - r) + d;
    }
};