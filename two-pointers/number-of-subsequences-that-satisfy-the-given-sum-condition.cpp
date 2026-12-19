class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        const int MOD = 1e9 + 7;

        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<long long> powerOfTwo(n, 1);

        for (int i = 1; i < n; i++) {
            powerOfTwo[i] = (powerOfTwo[i - 1] * 2) % MOD;
        }

        int left = 0;
        int right = n - 1;
        long long ans = 0;

        while (left <= right) {
            if (nums[left] + nums[right] <= target) {
                ans = (ans + powerOfTwo[right - left]) % MOD;
                left++;
            } else {
                right--;
            }
        }

        return ans;
    }
};