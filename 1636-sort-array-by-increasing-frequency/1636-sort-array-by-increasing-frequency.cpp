class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(freq[nums[i]]>freq[nums[j]]){
                    swap(nums[i],nums[j]);
                }else if(freq[nums[i]]==freq[nums[j]] && nums[i]<nums[j]){
                    swap(nums[i],nums[j]);
                }
            }
        }
        return nums;
    }
};