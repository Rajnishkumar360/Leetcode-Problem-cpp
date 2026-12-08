class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long Asum1 = 0;
        long long Asum2 = 0;
        for (int num : nums) {
            Asum2 += num;
        }
        long long minDiff = LLONG_MAX;
        int ansIndex = 0;
        for (int i = 0; i < n; i++) {
            Asum1 += nums[i];
            Asum2 -= nums[i];
            long long avg1 = Asum1 / (i + 1);
            long long avg2 = (i == n - 1) ? 0 : Asum2 / (n - i - 1);
            long long diff = abs(avg1 - avg2);
            if (diff < minDiff) {
                minDiff = diff;
                ansIndex = i;
            }
        }
        return ansIndex;
    }
};