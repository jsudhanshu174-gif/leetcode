class Solution {
public:
    void cout(vector<int>a,vector<int>&ans1){
        ans1.push_back(a[a.size()-1]);
    }
    void bfs(TreeNode* root, vector<vector<int>>& ans) {
    if (root == nullptr) return;
    queue<TreeNode*> pq;
    pq.push(root);

    while (!pq.empty()) {
        int size = pq.size();
        vector<int> line;
        for (int i = 0; i < size; i++) {
            TreeNode* Node = pq.front();
            pq.pop();
            line.push_back(Node->val);
            if (Node->left) pq.push(Node->left);
            if (Node->right) pq.push(Node->right);
        }
        ans.push_back(line);
    }
}
    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> ans;
        bfs(root, ans);
        vector<int>ans1;
        for(int i=0;i<ans.size();i++){
            cout(ans[i],ans1);
        }
        return ans1;
    }
};