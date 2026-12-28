class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();
        int maxi = *max_element(nums.begin(),nums.end());
        int mini = *min_element(nums.begin(),nums.end());
        int minIdx = 0;
        int maxIdx = 0;
        for(int i=0;i<n;i++){
            if(nums[i]==maxi){
                maxIdx=i;
            }
        }
        for(int i=n-1;i>=0;i--){
            if(nums[i]==mini){
                minIdx= i;
            }
        }
        int left = minIdx;
        int right = maxIdx;
        if(left>right){
            int temp = left;
            left = right;
            right = temp;
        }
        int bothFront = right+1;
        int bothBack = n-left;
        int split = (left+1)+(n-right);
        int ans = bothFront;
        if(bothBack<ans){
            ans = bothBack;
        }
        if(split<ans){
            ans = split;
        }
        return ans;
    }
};