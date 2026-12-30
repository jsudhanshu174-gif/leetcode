class CBTInserter {
public:
    TreeNode* rot;
    vector<TreeNode*> ans;

    CBTInserter(TreeNode* root) {
        rot = root;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();
            ans.push_back(curr);
            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }
    }

    int insert(int val) {
        TreeNode* node = new TreeNode(val);
        int parentIdx = (ans.size() - 1) / 2;
        TreeNode* parent = ans[parentIdx];

        if (parent->left == NULL)
            parent->left = node;
        else
            parent->right = node;

        ans.push_back(node);
        return parent->val;
    }

    TreeNode* get_root() { return rot; }
};