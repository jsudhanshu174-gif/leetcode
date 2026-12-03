class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        map<int, int> mpp;
        for (int i = 0; i < arr.size(); i++) {
            int rem = ((arr[i] % k) + k) % k;
            mpp[rem]++;
        }
        if (mpp[0] % 2 != 0)
            return 0;
        for (int i = 1; i <= (k-1) / 2; i++) {
            if (mpp[i] != mpp[k - i])
                return false;
        }
        if (k % 2 == 0 && mpp[k / 2] % 2 != 0)
                return false;

        return true;
    }
};