class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int m = l.size();
        vector<bool>ans;
        ans.reserve(m);
        for(int i=0;i<m;i++){
            vector<int>result(nums.begin()+l[i],nums.begin()+r[i]+1);
            sort(result.begin(),result.end());
            int diff = result[1]-result[0];
            bool isArithmetic = true;
            for(int j=2;j<result.size();j++){
                if(result[j]-result[j-1]!=diff){
                    isArithmetic = false;
                    break;
                }
            }
            ans.push_back(isArithmetic);
        }
        return ans;
    }
};