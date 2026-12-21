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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)return nullptr;
        if(root->val==key)return helper(root);
        TreeNode* dummy=root;
        while(dummy){
            if(key>dummy->val){
                if(dummy->right!=nullptr && dummy->right->val==key){
                    dummy->right=helper(dummy->right);
                    break;
                }else{
                    dummy=dummy->right;
                }
            }else{
                if(dummy->left!=nullptr && dummy->left->val==key){
                    dummy->left=helper(dummy->left);
                    break;
                }else{
                    dummy=dummy->left;
                }
            }
        }
        return root;
    }
    TreeNode* helper(TreeNode* root){
        if(root->left==nullptr)return root->right;
        else if(root->right==nullptr)return root->left;
        TreeNode* rightchild=root->right;
        TreeNode* lastchild=findlastright(root->left);
        lastchild->right=rightchild;
        return root->left;
    }
    TreeNode* findlastright(TreeNode* node){
        if(node->right==nullptr)return node;
        return findlastright(node->right);
    }
};