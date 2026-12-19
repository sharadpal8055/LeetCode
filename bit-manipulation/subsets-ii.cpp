class Solution {
public:
    void helper(int idx, vector<int>& nums,
                vector<vector<int>>& ans, vector<int>& curr) {

        // Every current path is a valid subset
        ans.push_back(curr);

        for (int i = idx; i < nums.size(); i++) {

            // Skip duplicate choices at the same recursion level
            if (i > idx && nums[i] == nums[i - 1])
                continue;

            // Choose
            curr.push_back(nums[i]);

            // Move to next index because each element can be used once
            helper(i + 1, nums, ans, curr);

            // Backtrack
            curr.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;

        // Required so duplicates are adjacent
        sort(nums.begin(), nums.end());

        helper(0, nums, ans, curr);

        return ans;
    }
};