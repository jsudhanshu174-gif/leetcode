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
class BSTIterator {
public:
    vector<int>ans;
    TreeNode*rot=NULL;
    int i=0;
    void trans(TreeNode*rot){
        if(rot==NULL)return;
        trans(rot->left);
        ans.push_back(rot->val);
        trans(rot->right);
    }

    BSTIterator(TreeNode* root) {
    rot=root;  
    trans(rot); 

    }
    
    int next() {
        int x=ans[i];
        i++;
        return x;
        
    }
    
    bool hasNext() {
        return i!=ans.size();
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */