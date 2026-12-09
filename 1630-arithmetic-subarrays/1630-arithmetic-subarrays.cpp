class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int m = l.size();
        vector<bool>ans;
        ans.reserve(m);
        for(int i=0;i<m;i++){
            int left = l[i];
            int right = r[i];
            int k = right-left+1;
            int minVal = INT_MAX;
            int maxVal = INT_MIN;
            unordered_set<int>st;
            st.reserve(k);
            for(int idx=left;idx<=right;idx++){
                minVal = min(minVal,nums[idx]);
                maxVal = max(maxVal,nums[idx]);
                st.insert(nums[idx]);
            }
            if(maxVal==minVal){
                ans.push_back(true);
                continue;
            }
            if((maxVal-minVal) % (k-1)!=0){
                ans.push_back(false);
                continue;
            }
            int diff = (maxVal-minVal)/(k-1);
            bool isArithmetic = true;
            for(int j=1;j<k;j++){
                if(st.find(minVal+j*diff)==st.end()){
                    isArithmetic = false;
                    break;
                }
            }
            ans.push_back(isArithmetic);
        }
        return ans;
    }
};