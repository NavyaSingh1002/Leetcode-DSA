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
    void markParents(TreeNode* root, unordered_map<TreeNode*, TreeNode*> &parent, TreeNode* target) {
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()) {
            TreeNode* node=q.front();
            q.pop();
            if(node->left) {
                parent[node->left]=node;
                q.push(node->left);
            }
            if(node->right) {
                parent[node->right]=node;
                q.push(node->right);
            }
        }
    }


    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*, TreeNode*> parent;
        markParents(root, parent, target);

        unordered_map<TreeNode*, int> visited;
        queue<TreeNode*>q;
        q.push(target);
        visited[target]=1;
        int dis=0;
        while(!q.empty()) {
            int size=q.size();
            if(dis++==k)
                break;
            for(int i=0; i<size; i++) {
                TreeNode* node=q.front();
                q.pop();
                if(node->left && !visited[node->left]) {
                    q.push(node->left);
                    visited[node->left]=1;
                }
                if(node->right && !visited[node->right]) {
                    q.push(node->right);
                    visited[node->right]=1;
                }
                if(parent[node] && !visited[parent[node]]) {
                    q.push(parent[node]);
                    visited[parent[node]]=1;
                }
            }
        }
        vector<int> ans;
        while(!q.empty()) {
            TreeNode* node=q.front();
            q.pop();
            ans.push_back(node->val);
        }
        return ans;
    }
};