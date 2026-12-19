/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void helper(TreeNode* root, int targetSum, vector<int>& currpath,
                vector<vector<int>>& res) {
        if (root == NULL)
            return;
        if (root->left == NULL && root->right == NULL) {
              currpath.push_back(root->val);
            if (root->val == targetSum) {
              
                vector<int> currcopy = currpath;
                res.push_back(currcopy);
            }
            currpath.pop_back();
            return;
        }
        currpath.push_back(root->val);
        helper(root->left, targetSum - root->val, currpath, res);
        helper(root->right, targetSum - root->val, currpath, res);
        currpath.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> currpath;
        vector<vector<int>> res;
        helper(root, targetSum, currpath, res);
        return res;
    }
};