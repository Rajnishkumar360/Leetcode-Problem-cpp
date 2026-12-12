class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long abs1 = 0;
        long long abs2 = 0;
        int i = 0;
        int n =nums.size();
        while (i < n) {
            long long val = nums[i];
            if (val < 0) {
                val = -val;
            }
            if (val >= abs1) {
                abs2 = abs1;
                abs1 = val;
            } else {
                if (val > abs2) {
                    abs2 = val;
                }
            }
            i = i + 1;
        }
        return (abs1 * abs2) * 100000LL;
    }
};