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
    // get the start node
    TreeNode* getnode(TreeNode* root, int start) {
        if (root == NULL)
            return NULL;
        if (root->val == start)
            return root;
        TreeNode* left = getnode(root->left, start);
        TreeNode* right = getnode(root->right, start);
        if (left == NULL)
            return right;
        else
            return left;
    }
    // find out the child and parent combination
    void preorder(TreeNode* root, map<TreeNode*, TreeNode*>& p) {
        if (root == NULL)
            return;
        if (root->left)
            p.insert({root->left, root});
        if (root->right)
            p.insert({root->right, root});
        preorder(root->left, p);
        preorder(root->right, p);
    }

    int amountOfTime(TreeNode* root, int start) {

        TreeNode* startnode = getnode(root, start);
        map<TreeNode*, TreeNode*> p;
        map<TreeNode*, int> v;
        preorder(root, p);
        queue<TreeNode*> q;
        v.insert({startnode, 0});
        q.push(startnode);
        while (!q.empty()) {
            TreeNode* visited = q.front();
            q.pop();
            int level = v.find(visited)->second;
            if (visited->left && v.find(visited->left)==v.end()) {
                q.push(visited->left);
                v.insert({visited->left, level + 1});
            }
            if (visited->right && v.find(visited->right)==v.end()) {
                q.push(visited->right);
                v.insert({visited->right, level + 1});
            }
            if (p.find(visited)!=p.end() && v.find(p[visited])==v.end()) {
                q.push(p[visited]);
                v.insert({p[visited], level + 1});
            }
        }
        int maxi = -1;
        for (auto level : v) {
            maxi = max(maxi, level.second);
        }
        return maxi;
    }
};