class Solution {
public:
    vector<vector<int>> directions{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    void dfs(vector<vector<int>>& land, int r, int c, int& r2, int& c2) {
        int rows = land.size();
        int cols = land[0].size();
        land[r][c] = 0;
        r2 = max(r, r2);
        c2 = max(c, c2);
        for (auto& dir : directions) {
            int curr_r = r + dir[0];
            int curr_c = c + dir[1];

            if (curr_r >= 0 && curr_r < rows && curr_c >= 0 && curr_c < cols &&
                land[curr_r][curr_c] == 1) {
                dfs(land, curr_r, curr_c, r2, c2);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        vector<vector<int>> adj;

        int rows = land.size();
        int cols = land[0].size();

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (land[r][c] == 0)
                    continue;
                else if (land[r][c] == 1) {
                    int r1 = r;
                    int c1 = c;
                    int r2 = -1;
                    int c2 = -1;

                    dfs(land, r, c, r2, c2);

                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }
        return ans;
    }
};