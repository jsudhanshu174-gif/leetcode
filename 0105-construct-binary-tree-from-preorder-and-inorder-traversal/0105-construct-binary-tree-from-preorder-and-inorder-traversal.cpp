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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int,int>mpp;
        for(int i=0;i<inorder.size();i++){
            mpp[inorder[i]]=i;
        }
        TreeNode* root=buildTree(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,mpp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder,int prest,int prend, vector<int>& inorder,int inest,int inend ,map<int,int>&mpp){

        if(prest>prend||inest>inend)return NULL;
        TreeNode* root=new TreeNode(preorder[prest]);
        int inroot=mpp[root->val];
        int numlt=inroot-inest;
        root->left=buildTree(preorder,prest+1,prest+numlt,inorder,inest,inroot-1,mpp);
        root->right=buildTree(preorder,prest+numlt+1,prend,inorder,inroot+1,inend,mpp);

        return root;
    }
};