class Solution {
public:
    void dfs(int row, int col, vector<vector<char>>& grid,
             vector<vector<bool>>& visited) {

        int noofrows = grid.size();
        int noofcol = grid[0].size();

        visited[row][col] = true;

        if (row - 1 >= 0 && visited[row - 1][col] == false &&
            grid[row - 1][col] == '1') {
            dfs(row - 1, col, grid, visited);
        }
        if (row + 1 < noofrows && visited[row + 1][col] == false &&
            grid[row + 1][col] == '1') {
            dfs(row + 1, col, grid, visited);
        }
        if (col - 1 >= 0 && visited[row][col - 1] == false &&
            grid[row][col - 1] == '1') {
            dfs(row, col - 1, grid, visited);
        }
        if (col + 1 < noofcol && visited[row][col + 1] == false &&
            grid[row][col + 1] == '1') {
            dfs(row, col + 1, grid, visited);
        }
    }
    int numIslands(vector<vector<char>>& grid) {

        int noofrows = grid.size();
        int noofcol = grid[0].size();

        vector<vector<bool>> visited(noofrows, vector<bool>(noofcol, false));

        int noofisland = 0;

        for (int row = 0; row < noofrows; row++) {

            for (int col = 0; col < noofcol; col++) {

                if (grid[row][col] == '1' && !visited[row][col]) {

                    // bfs(row, col, grid, visited);
                    dfs(row, col, grid, visited);
                    noofisland++;
                }
            }
        }

        return noofisland;
    }
};