class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        int minPrice = INT_MAX;

        for (int i = 0; i < n; i++) {
            minPrice = min(minPrice, items[i][1]);
        }

        vector<int> reward(n, 0);

        // Calculate the reward of purchasing each item type once.
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (items[j][0] % items[i][0] == 0) {
                    reward[i]++;
                }
            }
        }

        // 0/1 Knapsack DP.
        const int NEG = -1e9;
        vector<int> dp(budget + 1, NEG);

        dp[0] = 0;

        for (int i = 0; i < n; i++) {
            int price = items[i][1];
            int value = reward[i];

            for (int b = budget; b >= price; b--) {
                if (dp[b - price] != NEG) {
                    dp[b] = max(dp[b], dp[b - price] + value);
                }
            }
        }

        // Use the remaining budget to buy the cheapest item.
        int ans = 0;

        for (int b = 0; b <= budget; b++) {
            if (dp[b] != NEG) {
                int extraCopies = (budget - b) / minPrice;

                ans = max(ans, dp[b] + extraCopies);
            }
        }

        return ans;
    }
};