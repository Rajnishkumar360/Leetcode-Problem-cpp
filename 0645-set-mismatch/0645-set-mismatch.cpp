class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        int dup = -1;
        int miss = -1;
        for(int i=0;i<=n;i++){
            int count = 0;
            for(int num:nums){
                if(num==i){
                    count++;
                }
            }
            if(count==2){
                dup = i;
            }else if(count==0){
                miss = i;
            }
        }
        return {dup,miss};
    }
};