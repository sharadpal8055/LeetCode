class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;

        vector<int> left(n, 2);
        left[0] = 1;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        vector<int> right(n, 2);
        right[n - 1] = 1;
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = *max_element(left.begin(), left.end());

        for (int i = 0; i < n; i++) {
            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }
            if (i + 1 < n) {
                ans = max(ans, 1 + right[i + 1]);
            }
            if (i > 0 && i + 1 < n) {
                int diff = nums[i + 1] - nums[i - 1];
                if (diff % 2 == 0) {
                    int d = diff / 2;
                    int leftLen = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;
                    int rightLen = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;
                    ans = max(ans, leftLen + 1 + rightLen);
                }
            }
        }

        return ans;
    }
};