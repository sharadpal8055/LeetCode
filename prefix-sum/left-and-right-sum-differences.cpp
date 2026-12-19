class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int totalsumright = 0;
        int leftsum = 0;
        int n = nums.size();
        vector<int> res;
        for (auto num : nums) {
            totalsumright += num;
        }
        for (int i = 0; i < n; i++) {
            int currentresult =abs (totalsumright - nums[i]-leftsum);
            totalsumright-=nums[i];
            res.push_back(currentresult);
            leftsum += nums[i];
        }
        return res;
    }
};