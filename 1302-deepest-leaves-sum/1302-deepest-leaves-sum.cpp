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
    int sum(vector<int>&ans){
        int sum1=0;
        for(int i=0;i<ans.size();i++){
            sum1+=ans[i];
        }
        return sum1;
    }
    void bfs(TreeNode* root, vector<vector<int>>&ans){
        if(root==NULL)return;
        queue<TreeNode*>pq;
        pq.push(root);
        while(!pq.empty()){
            int size=pq.size();
            vector<int>line;
            for(int i=0;i<size;i++){
                TreeNode* n=pq.front();
                pq.pop();
                line.push_back(n->val);
                if(n->left)pq.push(n->left);
                if(n->right)pq.push(n->right);

           }
           ans.push_back(line);
        }
    }
    int deepestLeavesSum(TreeNode* root) {
        
        vector<vector<int>>ans;
        bfs(root,ans);
        return sum(ans[ans.size()-1]);
    }
};