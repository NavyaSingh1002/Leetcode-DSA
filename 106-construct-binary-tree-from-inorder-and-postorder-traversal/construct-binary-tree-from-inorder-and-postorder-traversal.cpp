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

    TreeNode* tree(map<int, int>& mpp, vector<int>& postorder, int postStart, int postEnd, vector<int>& inorder, int inStart, int inEnd) {
        if(postStart>postEnd || inStart>inEnd)
            return NULL;
        TreeNode* root=new TreeNode(postorder[postEnd]);
        int inRoot=mpp[root->val];
        int leftTree=inRoot-inStart;
        root->left=tree(mpp, postorder, postStart, postStart+leftTree-1, inorder, inStart, inRoot-1);
        root->right=tree(mpp, postorder, postStart+leftTree, postEnd-1, inorder, inRoot+1, inEnd);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int, int> mpp;
        for(int i=0; i<inorder.size(); i++)
            mpp[inorder[i]]=i;
        TreeNode* root=tree(mpp, postorder, 0, postorder.size()-1, inorder, 0, inorder.size()-1);
        return root;
    }
};