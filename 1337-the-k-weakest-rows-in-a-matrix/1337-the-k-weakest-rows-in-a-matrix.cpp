class Solution {
public:
    void count(priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>& pq, vector<int>& ma, int j) {
        int one = 0;

        for (int i = 0; i < ma.size(); i++) {
            if (ma[i] == 1) one++;
        }

        pq.push({one, j});
    }

    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<int> ans;

        for (int i = 0; i < mat.size(); i++) {
            count(pq, mat[i], i);
        }

        while (k--) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};