class Solution {
public:
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int idx = 0;
const int mod=1e9+7;
        for (int row = 0; row < queries.size(); row++) {
            int l = queries[row][0];
            int r = queries[row][1];
            int v = queries[row][3];
            int k = queries[row][2];
            idx=l;
            while (idx <= r) {
                nums[idx] = (1LL*nums[idx] * v)%mod;
                idx += k;
            }
        }
    
    int res = 0;
    for (int n : nums) {
        res ^= n;
    }
    return res;
}
};
