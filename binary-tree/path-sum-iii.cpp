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
int pathcount(TreeNode* root, long targetsum){
    int ct=0;
    if(root==NULL) return 0;
    if((long)root->val==targetsum) ct++;
    return ct+pathcount(root->left,targetsum-(long)root->val)+pathcount(root->right,targetsum-(long)root->val);
}
    int pathSum(TreeNode* root, int targetSum) {
           if(root==NULL) return 0;
        int count=0;
         count=pathcount(root,targetSum);
        count+=(pathSum(root->left,(long)targetSum)+pathSum(root->right,(long)targetSum));
        return count;
    }
};