class Solution {
public:
    bool satisfied(vector<int>& arr, int k, int mid) {

        int ball_Placed = 1;
        int lastplaced = 0;
        for (int i = 1; i < arr.size(); i++) {
            if ((arr[i] - arr[lastplaced]) >= mid) {
                ball_Placed++;
                lastplaced = i;
            } else
                continue;
        }
        return ball_Placed >= k;
    }

    int maxDistance(vector<int>& arr, int k) {
        sort(arr.begin(), arr.end());
        int ans = 0;
        int low = 1, high = arr[arr.size() - 1] - arr[0];
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (satisfied(arr, k, mid)) {
                ans = mid;
                low = mid + 1;

            } else
                high = mid - 1;
        }
        return ans;
    }
};