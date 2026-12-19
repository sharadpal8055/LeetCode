class Solution {
public:
    int minDays(int n) {
        const int INF = 1e9;
        vector<int> dp(n + 1, INF);
        dp[0] = 0;
        for (int k = 1; k * (k + 1) / 2 <= n; k++) {
            int points = k * (k + 1) / 2;
            for (int score = points; score <= n; score++) {
                if (dp[score - points] != INF) {
                    dp[score]=min(dp[score],dp[score-points]+k+1);
                }
            }
        }
        return dp[n] - 1;
    }
};