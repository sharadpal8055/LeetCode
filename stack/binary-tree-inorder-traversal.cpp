/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
void solve(TreeNode* root,   vector<int>&op){
    if(root==NULL) return;
    solve(root->left,op);
    op.push_back(root->val);
    solve(root->right,op);
}
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int>op;
        solve(root,op);
        return op;
    }
};