class Solution {
public:
    int maxDistance(vector<int>& colors) {

        int n = colors.size();
        int maxi = 0;

        for (int i = 0; i < n; i++) {
            if (colors[i] != colors.front()) {
                maxi = max(maxi, i);
            }
            if (colors[i] != colors.back()) {
                maxi = max(maxi, n - i - 1);
            }
        }

        return maxi;
    }
};