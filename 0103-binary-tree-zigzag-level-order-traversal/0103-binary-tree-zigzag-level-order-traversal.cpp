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
 void con(vector<int>&ans){
    int st=0;
    int end=ans.size()-1;
    while(st<end){
        swap(ans[st],ans[end]);
        st++;
        end--;
    }
    return;
 }
    void bfs(TreeNode* root, vector<vector<int>>&ans){
        if(root==NULL)return;
        queue<TreeNode*>pq;
        TreeNode* node=NULL;
        pq.push(root);
        while(!pq.empty()){
            int size=pq.size();
            vector<int>line;
            for(int i=0;i<size;i++){
                node=pq.front();
                pq.pop();
                line.push_back(node->val);
                if(node->left) pq.push(node->left);
                if(node->right) pq.push(node->right);
            }
            ans.push_back(line);
        }
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        bfs(root,ans);
        for(int i=1;i<ans.size();i+=2){
            con(ans[i]);
        }
        return ans;
        
    }
};