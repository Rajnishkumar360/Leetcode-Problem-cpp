class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = n - 1;
        if (n <= 1) return 0;
    while (low + 1 < n && nums[low] <= nums[low + 1]) low++;
        if (low == n - 1) return 0; 
    while (high - 1 >= 0 && nums[high - 1] <= nums[high])high--;
        int wMin = INT_MAX;
        int wMax = INT_MIN;
        for (int i = low; i <= high; i++) {
            wMin = min(wMin, nums[i]);
            wMax = max(wMax, nums[i]);
        }
        while (low - 1 >= 0 && nums[low - 1] > wMin) low--;
        while (high + 1 < n && nums[high + 1] < wMax) high++;
        return high - low + 1;
    }
};