class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n = arr.size();
        const int INF = 1e9;

        // best[i] = minimum length of a target-sum subarray
        // ending at or before index i.
        vector<int> best(n, INF);

        int left = 0;
        long long sum = 0;
        int ans = INF;

        for (int right = 0; right < n; right++) {
            sum += arr[right];

            // Shrink window because all numbers are positive.
            while (sum > target && left <= right) {
                sum -= arr[left];
                left++;
            }

            // Current window has sum == target.
            if (sum == target) {
                int len = right - left + 1;

                // Combine with the best subarray completely
                // before the current window.
                if (left > 0 && best[left - 1] != INF) {
                    ans = min(ans, len + best[left - 1]);
                }

                // Current subarray can become the best prefix answer.
                if (right == 0)
                    best[right] = len;
                else
                    best[right] = min(best[right - 1], len);
            }
            else {
                // No target-sum subarray ending at right.
                if (right > 0)
                    best[right] = best[right - 1];
            }
        }

        return ans == INF ? -1 : ans;
    }
};