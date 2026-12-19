class Solution {
public:
    const int M = 1e9 + 7;
    int dp[1001][1001];

    int numberOfSets(int n, int k) {
        for (int i = 0; i < n; i++) {
            dp[0][i] = 1;
        }

        for (int kval = 1; kval <= k; kval++) {
            vector<int> prevrowsum(n+1,0);
            for (int x = n - 1; x >= 0; x--) {
                prevrowsum[x] = (prevrowsum[x + 1] + dp[kval - 1][x]) % M;
            }
            for (int i = n - 1; i >= 0; i--) {
                int take = 0;
                take = prevrowsum[i + 1];

                int skip = (dp[kval][i + 1]) % M;
                dp[kval][i] = (take + skip) % M;
            }
        }
        return dp[k][0];
    }
};