class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int largestN = *max_element(nums.begin(),nums.end());
        int idx = -1;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==largestN){
               idx = i;
            }else if(2*nums[i]>largestN){
                return -1;
            }
        }
          return idx;
    }
};