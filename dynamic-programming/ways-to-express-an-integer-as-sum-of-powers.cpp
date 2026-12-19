#define ll long long

class Solution {
public:
    int mod = 1e9 + 7;
    vector<vector<int>> dp;

    // Recursive function to count the number of ways to express 'req' as the sum of 'x'-th powers
    int countways(int req, int x, int ind) {
        // Base case: if 'req' is 0, we have found a valid way to express it
        if (req == 0) return 1;

        // If the current 'ind'-th power of 'x' is greater than 'req', it is not possible to continue
        if (pow(ind, x) > req) return 0;

        if (dp[req][ind] != -1) return dp[req][ind];

        // Calculate the number of ways by considering two options:
        // 1. Take the current 'ind'-th power of 'x'
        ll take = countways(req - pow(ind, x), x, ind + 1);

        // 2. Do not take the current 'ind'-th power of 'x'
        ll nottake = countways(req, x, ind + 1);

        return dp[req][ind] = (take + nottake) % mod;
    }

    int numberOfWays(int n, int x) {
        // Find the maximum power of 'x' that is less than or equal to 'n'
        int mx = 1;
        while (pow(mx, x) <= n) mx++;

        dp = vector<vector<int>>(301, (vector<int>(mx + 1, -1)));

        return countways(n, x, 1);
    }
};