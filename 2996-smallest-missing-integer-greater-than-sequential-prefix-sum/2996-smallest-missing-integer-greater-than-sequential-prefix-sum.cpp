class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int sum = nums[0];
        int n = nums.size();
        for(int i=1;i<n;i++){
            if(nums[i]==nums[i-1]+1){
                sum = sum+nums[i];
            }else{
                break;
            }
        }
        vector<bool>pre(5000,false);
        for(int x:nums){
            if(x<5000){
                pre[x] = true;
            }
        }
        int ans = sum;
        while(ans<5000 && pre[ans]){
            ans = ans+1;
        }
        return ans;
    }
};