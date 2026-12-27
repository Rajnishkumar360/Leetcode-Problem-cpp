class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        int totalOnes = 0;
        for (int x:nums)totalOnes+= x;
        if (totalOnes<=1||totalOnes==n) return 0;
        int count0 = 0;
        for (int i=0;i<totalOnes;i++) {
            if (nums[i]==0)count0++;
        }
        int ans = count0;
        for (int i=1;i<n;i++) {
            if (nums[i-1]==0)count0--;
            if (nums[(i+totalOnes-1)%n]==0)count0++;
            ans = min(ans,count0);
        }
        return ans;
    }
};