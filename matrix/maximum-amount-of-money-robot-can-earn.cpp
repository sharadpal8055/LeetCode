class Solution {
public:
    int m, n;
    vector<vector<vector<int>>> memo;

    int solve(vector<vector<int>>& coins, int row, int col, int neu) {

        if (row >= m || col >= n)
            return -1e9;

        if (row == m - 1 && col == n - 1) {
            int take = coins[row][col];
            int skip = (coins[row][col] < 0 && neu > 0) ? 0 : -1e9;
            return max(take, skip);
        }
        if (memo[row][col][neu] != INT_MIN)
            return memo[row][col][neu];

        long long next_best = max(solve(coins, row + 1, col, neu),
                                  solve(coins, row, col + 1, neu));
        long long take = coins[row][col] + next_best;
        long long skip = -1e9;
        if (coins[row][col] < 0 && neu > 0) {
            long long next_best_neu = max(solve(coins, row + 1, col, neu - 1),
                                          solve(coins, row, col + 1, neu - 1));
            skip = 0 + next_best_neu;
        }

        return memo[row][col][neu] = (int)max(take, skip);
    }

    int maximumAmount(vector<vector<int>>& coins) {
        m = coins.size();
        n = coins[0].size();
        memo.assign(m, vector<vector<int>>(n, vector<int>(3, INT_MIN)));

        return solve(coins, 0, 0, 2);
    }
};