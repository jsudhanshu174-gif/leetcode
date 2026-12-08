class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        long long sum1 = 0;

        int num1 = n;
        int num2 = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long ans = sum / num1;
        int idx = n - 1;
        for (int i = n - 1; i > 0; i--) {

            sum -= nums[i];
            num1--;

            sum1 += nums[i];
            num2++;

            long long leftAvg = sum / num1;
            long long rightAvg = sum1 / num2;

            long long diff = leftAvg - rightAvg;

            if (diff < 0)
                diff = -diff;

            if (diff <= ans) {
                ans = diff;
                idx = i - 1;
            }
        }

        return idx;
    }
};