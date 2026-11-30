class Solution {
public:
    string frequencySort(string s) {
        map<char,int>mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
        }
        priority_queue<pair<int,char>> pq;
        string t="";
        for(auto it:mpp){
            pq.push({it.second,it.first});
        }
        while(!pq.empty()){
            auto q=pq.top();
            pq.pop();
            for(int i=q.first;i>0;i--){
                t+=q.second;
            }
        }
        // int st=0;
        // int end=t.size()-1;
        // while(st<end){
        //     swap(t[st],t[end]);
        //     st++;
        //     end--;
        // }
        return t;
    }
};