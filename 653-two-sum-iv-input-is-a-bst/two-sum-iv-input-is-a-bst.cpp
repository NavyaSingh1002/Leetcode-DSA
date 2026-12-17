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
    class BSTIterator{
    private: 
        stack<TreeNode*> st;
        bool reverse;

        void pushAll(TreeNode* node) {
            while(node) {
                st.push(node);
                node = reverse ? node->right : node->left;
            }
        }
    public:
        BSTIterator(TreeNode* root, bool isReverse) : reverse(isReverse) {
            pushAll(root);
        }
        
        int next() {
            TreeNode* curr=st.top();
            st.pop();
            if(!reverse)
                pushAll(curr->right);
            else
                pushAll(curr->left); 
            return curr->val;
        }

        bool hasNext() {
            return !st.empty();
        }
    };


    
public:
    bool findTarget(TreeNode* root, int k) {
        if(root==NULL)
            return false;
        BSTIterator l(root, false);
        BSTIterator r(root, true);
        int i=l.next(), j=r.next();
        while(i<j) {
            if(i+j==k)
                return true;
            if(i+j<k)
                i=l.next();
            if(i+j>k)
                j=r.next();
        }
        return false;
    }  
};