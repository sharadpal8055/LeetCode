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
void solve(TreeNode* root,vector<int>&op){
    if(root==NULL) return;
    op.push_back(root->val);
    solve(root->left,op);
    solve(root->right,op);
}
    vector<int> preorderTraversal(TreeNode* root) {
       
        vector<int>op;
        solve(root,op);
        return op;
   
    }
};