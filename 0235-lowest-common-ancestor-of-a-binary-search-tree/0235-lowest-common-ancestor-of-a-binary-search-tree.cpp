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
    TreeNode* check(TreeNode* root,TreeNode* p,TreeNode* q){
        if(root==nullptr || root==p || root==q) return root;
        TreeNode* leftnode=check(root->left,p,q);
        TreeNode* rightnode=check(root->right,p,q);
        if(leftnode && rightnode)return root;
        if(leftnode)return leftnode;
        return rightnode;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return check(root,p,q);
    }
};