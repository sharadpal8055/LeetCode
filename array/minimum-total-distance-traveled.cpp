class Solution {
public:
    long long minimumTotalDistance(vector<int>& robot,
                                   vector<vector<int>>& factory) {
        sort(robot.begin(), robot.end());
        sort(factory.begin(), factory.end());

        vector<int> fac;
        for (auto &f : factory) {
            for (int i = 0; i < f[1]; i++) {
                fac.push_back(f[0]);
            }
        }
        int n = robot.size();
        int k = fac.size();
        vector<vector<long long>> dp(n+1, vector<long long>(k+1, 1e15));
        for (int j = 0; j <= k; j++) dp[0][j] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= k; j++) {
     
                dp[i][j] = dp[i][j-1];

                dp[i][j] = min(dp[i][j],
                               dp[i-1][j-1] +
                               abs(robot[i-1] - fac[j-1]));
            }
        }
        return dp[n][k];
    }
};