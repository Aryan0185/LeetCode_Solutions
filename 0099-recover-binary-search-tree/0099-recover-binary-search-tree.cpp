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
    void check(TreeNode* cur,TreeNode* prev,TreeNode* &first,TreeNode* &sec){
        if(prev && prev->val>cur->val){
            if(!first)first=prev;
            sec=cur;
        }
    }
    void recoverTree(TreeNode* root) {
        TreeNode* cur=root,*prev=nullptr,*first=nullptr,*sec=nullptr;
        while(cur){
            if(cur->left==nullptr){
                check(cur,prev,first,sec);
                prev=cur;
                cur=cur->right;
            }else{
                TreeNode* pre=cur->left;
                while(pre->right!=cur && pre->right!=nullptr)pre=pre->right;
                if(pre->right==nullptr){
                    pre->right=cur;
                    cur=cur->left;
                }else{
                  pre->right=nullptr;
                    check(cur,prev,first,sec);
                    prev=cur;
                    cur=cur->right;
                }
            }
        }
        swap(first->val,sec->val);
    }
};