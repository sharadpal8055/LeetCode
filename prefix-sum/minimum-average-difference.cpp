class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);

        long long prefixSum = 0;
        long long minDiff = LLONG_MAX;
        int ansIdx = 0;

        for (int i = 0; i < n; i++) {
            prefixSum += nums[i];
            long long leftAvg = prefixSum / (i + 1);
            long long rightAvg = (i + 1 < n) ? (totalSum - prefixSum) / (n - i - 1) : 0;

            long long diff = abs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ansIdx = i;
            }
        }

        return ansIdx;
    }
};