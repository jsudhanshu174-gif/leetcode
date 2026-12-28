class Solution {
public:
    string cn(vector<int>& ans) {
        string s = "";
        for (int i = ans.size() - 1; i >= 0; i--) {
            s += static_cast<char>(ans[i] + 97);
        }
        return s;
    }
    string convert(vector<vector<int>>& ans) {
        string best = "";
        for (int i = 0; i < ans.size(); i++) {
            string cur = cn(ans[i]);
            if (i == 0 || cur < best) {
                best = cur;
            }
        }
        return best;
    }
    void dfs(TreeNode* root, vector<vector<int>>& ans, vector<int>& line) {
        if (root == NULL)
            return;
        line.push_back(root->val);
        if (root->left == NULL && root->right == NULL) {
            ans.push_back(line);
        }
        dfs(root->left, ans, line);
        dfs(root->right, ans, line);
        line.pop_back();

        return;
    }
    string smallestFromLeaf(TreeNode* root) {
        vector<vector<int>> ans;
        vector<int> line;
        dfs(root, ans, line);

        return convert(ans);
    }
};