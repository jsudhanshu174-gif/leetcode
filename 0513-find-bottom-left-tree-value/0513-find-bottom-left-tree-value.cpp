/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void bfs(TreeNode* root, vector<vector<int>>& ans) {
        if (root==NULL)
            return;
        queue<TreeNode*> pq;
        TreeNode* Node;
        pq.push(root);
        while (!pq.empty()) {
            int size = pq.size();
            vector<int> line;
            for (int i = 0; i < size; i++) {
                Node = pq.front();
                pq.pop();
                line.push_back(Node->val);
                if (Node->left)
                    pq.push(Node->left);
                if (Node->right)
                    pq.push(Node->right);
            }
            ans.push_back(line);
        }
    }
    int findBottomLeftValue(TreeNode* root) {
        vector<vector<int>> ans;
        bfs(root, ans);
        return ans[ans.size() - 1][0];
    }
};