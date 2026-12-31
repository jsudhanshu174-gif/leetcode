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
    void bfs(TreeNode* root,vector<int>&ans){
        if(root==NULL)return;
        queue<TreeNode*>pq;
        TreeNode*node;
        pq.push(root);
        while(!pq.empty()){
            node=pq.front();
            pq.pop();
            ans.push_back(node->val);
            if(node->left)pq.push(node->left);
            if(node->right)pq.push(node->right);
        }
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int>ans;
        bfs(root1,ans);
        bfs(root2,ans);
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};