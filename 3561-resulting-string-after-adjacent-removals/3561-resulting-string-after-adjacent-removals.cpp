class Solution {
public:
    bool check(char a, char b) {
        return abs(a - b) == 1 || abs(a - b) == 25;
    }

    string resultingString(string s) {
        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (!ans.empty() && check(ans.back(), s[i])) {
                ans.pop_back();
            } 
            else {
                ans += s[i];
            }
        }

        return ans;
    }
};