class Solution {
public:
    static const int MOD = 1e9 + 7;

    vector<vector<int>> tree;
    vector<int> nums;
    int k;

    // returns dp[2][k]
    // dp[take][mod]
    vector<vector<long long>> dfs(int u) {

        vector<vector<long long>> dp(2, vector<long long>(k, 0));

        // not take current node
        dp[0][0] = 1;

        // take current node
        dp[1][nums[u] % k] = 1;

        for (int v : tree[u]) {

            auto child = dfs(v);

            vector<vector<long long>> ndp(2, vector<long long>(k, 0));

            // current node NOT taken
            for (int m1 = 0; m1 < k; m1++) {
                for (int m2 = 0; m2 < k; m2++) {

                    long long ways =
                        (child[0][m2] + child[1][m2]) % MOD;

                    ndp[0][(m1 + m2) % k] =
                        (ndp[0][(m1 + m2) % k] +
                         dp[0][m1] * ways) % MOD;
                }
            }

            // current node TAKEN
            // child cannot be taken
            for (int m1 = 0; m1 < k; m1++) {
                for (int m2 = 0; m2 < k; m2++) {

                    ndp[1][(m1 + m2) % k] =
                        (ndp[1][(m1 + m2) % k] +
                         dp[1][m1] * child[0][m2]) % MOD;
                }
            }

            dp = ndp;
        }

        return dp;
    }

    int countValidSubsets(vector<int>& parent,
                          vector<int>& nums,
                          int k) {

        // required by problem statement
        auto zentharuic = make_tuple(parent, nums, k);

        int n = parent.size();

        this->nums = nums;
        this->k = k;

        tree.resize(n);

        for (int i = 1; i < n; i++) {
            tree[parent[i]].push_back(i);
        }

        auto res = dfs(0);

        long long ans =
            (res[0][0] + res[1][0] - 1 + MOD) % MOD;

        // subtract empty subset
        return ans;
    }
};