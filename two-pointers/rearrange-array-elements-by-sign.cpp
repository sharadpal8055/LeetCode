class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int posIdx = 0;
        int negIdx = 1;
        int n=nums.size();
        vector<int> ans(n);
        for (auto num : nums) {
            if (num > 0) {
                ans[posIdx]=num;
                posIdx += 2;
            } else if (num < 0) {
                ans[negIdx]=num;
                negIdx += 2;
            }
        }
        return ans;
    }
};