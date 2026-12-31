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
    int ma(vector<int> ans) {
        int max = INT_MIN;
        for (int i = 0; i < ans.size(); i++) {
            if (max < ans[i])
                max = ans[i];
        }
        return max;
    }
    void bfs(TreeNode* root, vector<vector<int>>&ans) {
        if (root == NULL)
            return;
        queue<TreeNode*> pq;
        TreeNode* node;
        pq.push(root);
        while (!pq.empty()) {
            vector<int> line;
            int size = pq.size();
            for (int i = 0; i < size; i++) {
                node = pq.front();
                pq.pop();
                line.push_back(node->val);
                if (node->left)
                    pq.push(node->left);
                if (node->right)
                    pq.push(node->right);
            }
            ans.push_back(line);
        }
    }
    vector<int> largestValues(TreeNode* root) {
        vector<vector<int>> ans;
        bfs(root, ans);
        vector<int> ans1;
        for (int i = 0; i < ans.size(); i++) {
            ans1.push_back(ma(ans[i]));
        }
        return ans1;
    }
};