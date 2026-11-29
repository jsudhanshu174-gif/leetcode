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
   bool count(vector<int>num,int targetSum){
    int sum=0;
    for(int i=0;i<num.size();i++){
        sum+=num[i];
    }
    if(targetSum==sum)return true;
    return false;
   }
    void tran(TreeNode* root,vector<vector<int>>& ans,vector<int>& temp){
        if(root==NULL)return;
        temp.push_back(root->val);
        if(root->left==NULL && root->right==NULL){
           ans.push_back(temp);
        }
        tran(root->left,ans,temp);
        tran(root->right,ans,temp);
        temp.pop_back();

    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>ans;
        vector<int>temp;
        tran(root,ans,temp);
        vector<vector<int>>ans1;
        for(int i=0;i<ans.size();i++){
            if(count(ans[i],targetSum)){
                ans1.push_back(ans[i]);
            }
        }
        return ans1;
    }
};