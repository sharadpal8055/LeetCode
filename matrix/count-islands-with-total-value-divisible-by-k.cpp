class Solution {
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;

        int r = 0;
        int c = 0;
        stack<pair<int, int>> st;
        vector<pair<int, int>> directions{{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {

                long long currentsum = 0;
                if (grid[r][c] == 0)
                    continue;
                st.push({r, c});
                currentsum += grid[r][c];
                grid[r][c] = 0;

                while (!st.empty()) {
                    auto [r, c] = st.top();
                    st.pop();

                    currentsum += grid[r][c];
                    grid[r][c] = 0;
                    for (auto [nr, nc] : directions) {
                        int nrow = r + nr;
                        int ncol = c + nc;
                        if (nrow >= 0 && nrow < m && ncol >= 0 && ncol < n &&
                            grid[nrow][ncol] > 0) {
                            st.push({nrow, ncol});
                            currentsum += grid[nrow][ncol];
                            grid[nrow][ncol] = 0;
                        }
                    }
                }
                if (currentsum % k == 0)
                    count++;
            }
        }

        return count;
    }
};