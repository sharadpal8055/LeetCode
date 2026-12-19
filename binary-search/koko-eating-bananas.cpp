class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = INT_MIN;

        for (int pile : piles) {
            high = max(high, pile);
        }
        int ans = high;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long hours = 0;

            for (int pile : piles) {
                hours += pile / mid;

                if (pile % mid != 0)
                    hours++;
            }
            if (hours <= h) {
                ans = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }
        return ans;
    }
};