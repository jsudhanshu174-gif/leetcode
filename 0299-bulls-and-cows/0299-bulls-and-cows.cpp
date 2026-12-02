class Solution {
public:
    string getHint(string secret, string guess) {
        int bull=0;
        int cow=0;
        vector<int>ans(10,0);
        for(int i=0;i<secret.size();i++){
            if(secret[i]==guess[i]) bull++;
            else {
                if(ans[(secret[i]-'0')]<0)cow++;
                if(ans[(guess[i]-'0')]>0) cow++;
                ans[secret[i]-'0']++;
                ans[guess[i]-'0']--;
            }
        }
        return to_string(bull)+"A"+to_string(cow)+"B";
    }
};