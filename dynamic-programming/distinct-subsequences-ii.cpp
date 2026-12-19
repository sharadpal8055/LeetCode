class Solution {
public:
    long long MOD = 1e9 + 7;

    long long helper(int idx, string& s, vector<long long>& dp) {
        if (idx == s.size())
            return 0;

        long long total = helper(idx + 1, s, dp);

        int dpidx = s[idx] - 'a';

        long long newsubseq = (total + 1) % MOD;

        total = (total + newsubseq - dp[dpidx] + MOD) % MOD;

        dp[dpidx] = newsubseq;

        return total;
    }

    int distinctSubseqII(string s) {
        vector<long long> dp(26, 0);

        return helper(0, s, dp);
    }
};