class Solution {
public:
    int minOperations(vector<int>& nums, int sum) {
        const int INF = 1e9;
        vector<int> dp(sum + 1, INF);
        dp[0] = 0;
        for (int n : nums) {
            vector<int> ndp = dp;
            unordered_map<int, int> cand;
            long long curr = n;
            int cost = 0;
            while (curr <= sum) {
                if (cand.find(curr) == cand.end() || cost < cand[curr]) {
                    cand[curr] = cost;
                }
                if (curr == 0)
                    break;
                curr *= 2;
                cost++;
            }

            curr = n;
            cost = 0;
            while (curr > 0) {
                if (cand.find(curr) == cand.end() || cost < cand[curr]) {
                    cand[curr] = cost;
                }
                curr /= 2;
                cost++;
            }
            if (cand.find(curr) == cand.end() || cost < cand[0]) {
                cand[0] = cost;
            }
            for (auto const& [val, cost] : cand) {
                for (int s = sum; s >= val; s--) {
                    if (dp[s - val] != INF) {
                        ndp[s] = min(ndp[s], dp[s - val] + cost);
                    }
                }
            }
            dp = ndp;
        }

        return dp[sum] == INF ? -1:dp[sum];
        dp[sum];
    }
};