class Solution {
public:
    int uniquePaths(vector<vector<int>>& grid) {
        const int MOD = 1e9 + 7;

        int m = grid.size();
        int n = grid[0].size();

        // memo[r][c][dir]:
        // Final destination after entering mirror (r,c)
        // dir = 0: entered while moving right
        // dir = 1: entered while moving down
        vector<vector<array<int, 2>>> memo(
            m, vector<array<int, 2>>(n, {-2, -2})
        );

        // Resolve consecutive mirrors.
        // Returns encoded destination or -1 if invalid.
        function<int(int, int, int)> resolveMirror =
            [&](int r, int c, int dir) -> int {

            int& ans = memo[r][c][dir];

            if (ans != -2) {
                return ans;
            }

            int nr = r + (dir == 0);
            int nc = c + (dir == 1);

            int nextDir = 1 - dir;

            if (nr >= m || nc >= n) {
                return ans = -1;
            }

            if (grid[nr][nc] == 0) {
                return ans = nr * n + nc;
            }

            return ans = resolveMirror(nr, nc, nextDir);
        };

        vector<vector<int>> dp(m, vector<int>(n, 0));
        dp[0][0] = 1;

        // Process cells in topological order.
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {

                if (grid[r][c] == 1 || dp[r][c] == 0) {
                    continue;
                }

                // Try moving right and down.
                for (int dir = 0; dir < 2; dir++) {

                    int nr = r + (dir == 1);
                    int nc = c + (dir == 0);

                    if (nr >= m || nc >= n) {
                        continue;
                    }

                    int dest;

                    if (grid[nr][nc] == 1) {
                        dest = resolveMirror(nr, nc, dir);
                    } else {
                        dest = nr * n + nc;
                    }

                    if (dest == -1) {
                        continue;
                    }

                    int dr = dest / n;
                    int dc = dest % n;

                    dp[dr][dc] = (dp[dr][dc] + dp[r][c]) % MOD;
                }
            }
        }

        return dp[m - 1][n - 1];
    }
};