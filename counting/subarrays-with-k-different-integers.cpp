class Solution {
public:
    int atmost(vector<int>& nums, int k) {
        int cnt = 0;
        int n = nums.size();
        int l = 0;

        unordered_map<int, int> mp;
        for (int r = l; r < n; r++) {
            mp[nums[r]]++;

            while (mp.size() > k) {
                mp[nums[l]]--;
                if (mp[nums[l]] == 0) {
                    mp.erase(nums[l]);
                }
                l++;
            }

            cnt += r - l + 1;
        }
        return cnt;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        if (k == 0)
            return 0;
        return atmost(nums, k) - atmost(nums, k - 1);
    }
};