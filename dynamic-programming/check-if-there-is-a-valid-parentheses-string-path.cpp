class Solution {
public:
    vector<vector<vector<int>>> memo;

    bool helper(int balance, int r, int c, vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        // balance here represents the balance BEFORE processing grid[r][c].
        if (memo[r][c][balance] != -1)
            return memo[r][c][balance];

        int currentBalance = balance;

        // Process current cell.
        if (grid[r][c] == '(')
            currentBalance++;
        else
            currentBalance--;

        // Invalid prefix.
        if (currentBalance < 0)
            return memo[r][c][balance] = false;

        // Number of cells remaining after the current cell.
        int remaining = (rows - r) + (cols - c) - 1;

        // Not enough cells remain to close all open brackets.
        if (currentBalance > remaining)
            return memo[r][c][balance] = false;

        // Destination.
        if (r == rows - 1 && c == cols - 1)
            return memo[r][c][balance] = (currentBalance == 0);

        bool down = false;
        bool right = false;

        if (r + 1 < rows)
            down = helper(currentBalance, r + 1, c, grid);

        if (c + 1 < cols)
            right = helper(currentBalance, r, c + 1, grid);

        return memo[r][c][balance] = (down || right);
    }

    bool hasValidPath(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        // A valid parentheses string must have even length.
        if ((rows + cols - 1) % 2 != 0)
            return false;

        // Cannot start with ')' or end with '('.
        if (grid[0][0] == ')' || grid[rows - 1][cols - 1] == '(')
            return false;

        int maxBalance = rows + cols;

        memo.assign(
            rows,
            vector<vector<int>>(
                cols,
                vector<int>(maxBalance + 1, -1)
            )
        );

        return helper(0, 0, 0, grid);
    }
};