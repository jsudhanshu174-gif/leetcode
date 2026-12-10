class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }
        for (int i = 0; i < operations.size(); i++) {
            int num1 = operations[i][0];
            int num2 = operations[i][1];
            auto it = mpp.find(num1);
            if (it != mpp.end()) {
                int idx = it->second;
                nums[idx] = num2;
                mpp.erase(num1);
                mpp[num2] = idx;
            }
        }
        return nums;
    }
};