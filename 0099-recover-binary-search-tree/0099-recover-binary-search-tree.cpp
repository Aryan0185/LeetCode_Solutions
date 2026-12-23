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
    TreeNode* prev=nullptr;
    TreeNode* first=nullptr;
    TreeNode* second=nullptr;
    void helper(TreeNode* node){
        if(!node)return;
        helper(node->left);
        if(prev && prev->val>node->val){
            if(!first) first=prev;
            second=node;
        }
        prev=node;
        helper(node->right);
    }
    void recoverTree(TreeNode* root) {
        helper(root);
        swap(first->val,second->val);
    }
};