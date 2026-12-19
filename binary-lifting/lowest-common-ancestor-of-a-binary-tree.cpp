/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
bool contains(TreeNode*root,TreeNode*node){
    if(root==NULL) return false;
    if(root==node) return true;
return contains(root->left,node)||contains(root->right,node);
}
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
   if(p==root||q==root) return root;
       if(p==q) return p;
       bool leftp=contains(root->left,p);
       bool rightq=contains(root->right,q);
       if((leftp&&rightq)||(!leftp&&!rightq)) return root;
       if(leftp&&!rightq) return lowestCommonAncestor( root->left, p,q);
       if(!leftp&&rightq) return lowestCommonAncestor( root->right,p,q);
return root;
    }
};