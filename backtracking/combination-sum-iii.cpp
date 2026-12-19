class Solution {
public:
    void helper(int k, int n, vector<vector<int>>& ans, int num,
                vector<int>& curr) {
    

        if (k == 0 ) {
            if(n == 0)
            ans.push_back(curr);
            return;
        }
        if(num>9||n<0)return;

        curr.push_back(num);
        helper(k - 1, n - num, ans, num + 1, curr);
        curr.pop_back();
        helper(k, n, ans, num + 1, curr);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> curr;
        helper(k, n, ans, 1, curr);
        return ans;
    }
};