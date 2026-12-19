class Solution {
public:
    int dist(int a, int b) {
        if (a == 26 || b == 26) return 0; // free initial position
        int x1 = a / 6, y1 = a % 6;
        int x2 = b / 6, y2 = b % 6;
        return abs(x1 - x2) + abs(y1 - y2);
    }

    int minimumDistance(string word) {
        int n = word.size();

        // dp[i][j] → min cost till i, other finger at j
        vector<vector<int>> dp(n, vector<int>(27, INT_MAX));

        // initial: first char typed, other finger unused
        dp[0][26] = 0;

        for (int i = 1; i < n; i++) {
            int curr = word[i] - 'A';
            int prev = word[i - 1] - 'A';

            for (int j = 0; j <= 26; j++) {
                if (dp[i - 1][j] == INT_MAX) continue;

                // 1️⃣ use same finger (prev → curr)
                dp[i][j] = min(dp[i][j],
                               dp[i - 1][j] + dist(prev, curr));

                // 2️⃣ use other finger (j → curr)
                dp[i][prev] = min(dp[i][prev],
                                  dp[i - 1][j] + dist(j, curr));
            }
        }

        return *min_element(dp[n - 1].begin(), dp[n - 1].end());
    }
};