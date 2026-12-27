/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    void see(vector<Node*> a) {
        for (int i = 1; i < a.size(); i++) {
            a[i - 1]->next = a[i];
        }
        a[a.size() - 1]->next = NULL;
    }
    void bfs(Node* root, vector<vector<Node*>>& ans) {
        if (root == NULL) {
            return;
        }
        queue<Node*> pq;
        Node* q = NULL;
        pq.push(root);
        while (!pq.empty()) {
            int size = pq.size();
            vector<Node*> line;
            for (int i = 0; i < size; i++) {
                q = pq.front();
                pq.pop();
                line.push_back(q);
                if (q->left)
                    pq.push(q->left);
                if (q->right)
                    pq.push(q->right);
            }
            ans.push_back(line);
        }
    }
    Node* connect(Node* root) {
        Node* o = root;
        vector<vector<Node*>> ans;
        bfs(root, ans);
        for (int i = 0; i < ans.size(); i++) {
            see(ans[i]);
        }
        return o;
    }

};