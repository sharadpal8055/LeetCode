class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries,
                                     int x) {
        int n = nums.size();
        vector<int> idx_occur;

        for (int i = 0; i < n; i++) {
            if (nums[i] == x)
                idx_occur.push_back(i);
        }
        vector<int> ans(queries.size(), -1);
        for (int i = 0; i < queries.size(); i++) {
            if (queries[i] <= idx_occur.size()) {
                ans[i] = idx_occur[queries[i] - 1];
            }
        }
        return ans;
    }
};