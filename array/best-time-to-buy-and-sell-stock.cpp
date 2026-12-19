class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int buy = prices[0];

        int profit = 0;
        for (int i = 0; i < prices.size(); i++) {
            buy = min(buy, prices[i]);
           int newprofit = prices[i] - buy;
            profit = max(profit, newprofit);
        }

        return profit;
    }
};