class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2,
                               int k1, int k2) {
        long long k = 1LL * k1 + k2;
        vector<int> diff(nums1.size());

        long long total = 0;
        for (int i = 0; i < nums1.size(); i++) {
            diff[i] = abs(nums1[i] - nums2[i]);
            total += diff[i];
        }

        if (total <= k) return 0;

        sort(diff.rbegin(), diff.rend());

        int n = diff.size();
        int left = 0, right = diff[0];

        while (left < right) {
            int mid = left + (right - left) / 2;
            long long need = 0;

            for (int x : diff)
                need += max(0, x - mid);

            if (need <= k)
                right = mid;
            else
                left = mid + 1;
        }

        int limit = left;
        long long ans = 0;

        for (int x : diff) {
            int reduced = min(x, limit);
            ans += 1LL * reduced * reduced;
            k -= x - reduced;
        }

        // Spend remaining operations reducing differences at the limit.
        for (int i = 0; i < n && k > 0; i++) {
            if (diff[i] >= limit && limit > 0) {
                ans -= 1LL * limit * limit;
                ans += 1LL * (limit - 1) * (limit - 1);
                k--;
            }
        }

        return ans;
    }
};