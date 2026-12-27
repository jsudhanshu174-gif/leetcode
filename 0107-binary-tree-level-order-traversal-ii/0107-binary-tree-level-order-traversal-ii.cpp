
class Solution {
public:
    void reve(vector<int>p,vector<vector<int>>&ans1){
        // int st=0;
        // int end=p.size()-1;
        // while(st<=end){
        //     swap(p[st],p[end]);
        //     st++;
        //     end--;
        // }
        ans1.push_back(p);
    }
    void bfs(TreeNode* root,vector<vector<int>>&ans){
        if(root==NULL)return;
        queue<TreeNode*>pq;
        TreeNode* Node=NULL;
        pq.push(root);

        while(!pq.empty()){
            int size=pq.size();
            vector<int>line;
            for(int i=0;i<size;i++){
                Node=pq.front();
                pq.pop();
                line.push_back(Node->val);
                if(Node->left) pq.push(Node->left);
                if(Node->right) pq.push(Node->right);
            }
            ans.push_back(line);
        }
    }
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
                vector<vector<int>>ans;
        vector<vector<int>>ans1;

        bfs(root,ans);
        for(int i=ans.size()-1;i>=0;i--){
           reve(ans[i],ans1);
        }
        return ans1;
    }
};