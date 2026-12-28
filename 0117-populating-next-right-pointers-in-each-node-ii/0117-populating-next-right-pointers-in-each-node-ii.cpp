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
    void bfs(Node* root,vector<vector<Node*>>&ans){
        if(root==NULL)return;
        queue<Node*>pq;
        Node* node= NULL;
        pq.push(root);
        while(!pq.empty()){
            int size= pq.size();
            vector<Node*>line;
            for(int i=0;i<size;i++){
                node=pq.front();
                pq.pop();
                line.push_back(node);
                if(node->left)pq.push(node->left);
                if(node->right)pq.push(node->right);
            }
            ans.push_back(line);
        }
        return;
    }     
    void connt(vector<Node*>ans){
        for(int i=1;i<ans.size();i++){
            ans[i-1]->next=ans[i];
        }
        ans[ans.size()-1]->next=NULL;
        return ;
    }
    Node* connect(Node* root) {
        Node* ro= root;
       vector<vector<Node*>>ans;
       bfs(root,ans);
       for(int i=0;i<ans.size();i++){
        connt(ans[i]);
       }
       return ro;
    }
};