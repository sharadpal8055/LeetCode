class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {

        int n = grid.size();
        long long N = 1LL * n * n;

        long long expectedSum = N * (N + 1) / 2;
        long long expectedSquareSum =
            N * (N + 1) * (2 * N + 1) / 6;

        long long actualSum = 0;
        long long actualSquareSum = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                actualSum += grid[i][j];
                actualSquareSum +=
                    1LL * grid[i][j] * grid[i][j];
            }
        }

        long long diff = expectedSum - actualSum;                  // missing - repeating
        long long squareDiff = expectedSquareSum - actualSquareSum;// missing² - repeating²

        long long sum = squareDiff / diff;                         // missing + repeating

        long long missing = (diff + sum) / 2;
        long long repeating = sum - missing;

        return {(int)repeating, (int)missing};
    }
};