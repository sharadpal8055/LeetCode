
class Solution {
public:
    int countUpright(const vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp = grid;
        int total = 0;

        for (int r = m - 2; r >= 0; r--) {
            for (int c = 1; c < n - 1; c++) {
                if (dp[r][c] == 1) {
                    dp[r][c] = 1 + min({dp[r + 1][c - 1], dp[r + 1][c], dp[r + 1][c + 1]});
                    total += dp[r][c] - 1;
                }
            }
        }

        return total;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int upright = countUpright(grid);
        reverse(grid.begin(), grid.end());
        int inverse = countUpright(grid);
        return upright + inverse;
    }
};