class Solution {
public:

    bool canMake(vector<int>& bloomDay, int day, int m, int k) {

        int consecutive = 0;
        int bouquet = 0;

        for (int bd : bloomDay) {

            if (bd <= day) {
                consecutive++;
            } else {
                consecutive = 0;
            }

            if (consecutive == k) {
                bouquet++;
                consecutive = 0;
            }

            // No need to continue once we have enough
            if (bouquet >= m)
                return true;
        }

        return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {

        int n = bloomDay.size();

        // Not enough flowers to make m bouquets
        if (1LL * m * k > n)
            return -1;

        int low = INT_MAX;
        int high = INT_MIN;

        for (int bd : bloomDay) {
            low = min(low, bd);
            high = max(high, bd);
        }

        // Binary Search on number of days
        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (canMake(bloomDay, mid, m, k)) {

                // We can make all bouquets.
                // Try an earlier day.
                high = mid - 1;

            } else {

                // Not enough flowers have bloomed.
                // Need more days.
                low = mid + 1;
            }
        }

        return low;
    }
};