class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                mpp[(nums[i] * nums[j])]++;
            }
        }
        long long sum = 0;
        for (auto it : mpp) {
            int k = it.second;
            if (k >= 2) {
                sum += 4 * k * (k - 1);
            }
        }
        return sum;
    }
};