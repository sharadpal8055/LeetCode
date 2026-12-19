class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        int low = 0, high = m - 1;

        while (low <= high) {
            int row = low + (high - low) / 2;

            // Find maximum element in the current row
            int col = 0;
            for (int j = 1; j < n; j++) {
                if (mat[row][j] > mat[row][col])
                    col = j;
            }

            // Check top and bottom neighbours
            int top = (row > 0) ? mat[row - 1][col] : -1;
            int bottom = (row < m - 1) ? mat[row + 1][col] : -1;

            if (mat[row][col] > top && mat[row][col] > bottom)
                return {row, col};

            // Move towards the larger vertical neighbour
            if (top > mat[row][col])
                high = row - 1;
            else
                low = row + 1;
        }

        return {-1, -1};
    }
};