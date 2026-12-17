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
        TreeNode* build(vector<int>& inorder, int inStart, int inEnd,
        vector<int>& postorder, int postStart, int postEnd, unordered_map<int,int>& inMap) {
        if (inStart > inEnd || postStart > postEnd) return nullptr;
        TreeNode* root = new TreeNode(postorder[postEnd]); 
        int inRoot = inMap[root->val];
        int numsLeft = inRoot - inStart;                     
        root->left = build(inorder, inStart, inRoot - 1,
        postorder, postStart, postStart + numsLeft - 1, inMap);
        root->right = build(inorder, inRoot + 1, inEnd,
        postorder, postStart + numsLeft, postEnd - 1, inMap);
        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int>mpp;
        for(int i=0;i<inorder.size();i++){
            mpp[inorder[i]]=i;
        }
        return build(inorder,0,inorder.size()-1,postorder,0,postorder.size()-1,mpp);
    }
};