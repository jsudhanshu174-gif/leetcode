class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans=INT_MAX;
        int n=s.size();
       for(int i=0;i<s.size();i++){
        if(s[i]==s[n-i-1]){
            ans=min(i,ans);
        }
       } 
       if(ans== INT_MAX)return -1;
       return ans;
    }
};