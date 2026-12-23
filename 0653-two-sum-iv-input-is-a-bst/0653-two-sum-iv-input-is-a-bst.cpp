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
    class BSTIterator {
    stack<TreeNode*> st;
    bool reverse;                   
    void pushAll(TreeNode* node) {
        while (node) {
            st.push(node);
            node = reverse ? node->right : node->left;
        }
    }
public:
    BSTIterator(TreeNode* root, bool isReverse) : reverse(isReverse) {
        pushAll(root);
    }
    int next() {
        TreeNode* t = st.top();
        st.pop();
        pushAll(reverse ? t->left : t->right);
        return t->val;
    }
    bool hasNext() { return !st.empty(); }
};
    bool findTarget(TreeNode* root, int k) {
          if (!root) return false;
        BSTIterator l(root, false), r(root, true);
        int i = l.next(), j = r.next();    
        while (i < j) {
            int sum = i + j;
            if (sum == k) return true;
            if (sum < k) i = l.next();     
            else j = r.next();             
        }    
        return false;
    }
};