class Solution {
public:
    int kthFactor(int n, int k) {
        vector<int>ans;
        for(int i=1;i<=n;i++){
            if(n % i==0){
                ans.push_back(i);
            }
        }
        for(int i=0;i<ans.size();i++){
            if(i+1==k){
                return ans[i];
            }
        }
        return -1;
    }
};