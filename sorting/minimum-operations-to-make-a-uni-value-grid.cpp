class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        int row = grid.size();
        int col = grid[0].size();
        int n = row * col;
        vector<int> v;
        v.reserve(n);
        for (int i = 0; i < row; i++)
            for (int j = 0; j < col; j++)
                v.push_back(grid[i][j]);
        sort(v.begin(), v.end());
        int rem = v[0] % x;
        for (int val : v)
            if (val % x != rem)
                return -1;
        int median = v[n / 2];
        int op = 0;
        for (int i = 0; i < n; i++)
            op += abs(v[i] - median) / x;

        return op;
    }
};