class Solution {
public:
    const static int  MOD = 1e9+7;
    int helper(int n,int k,int target,vector<vector<int>>&dp){
        if(target<0) return 0;
        if(n==0 && target!=0) return 0;
        if(n!=0 && target==0) return 0;
        if(n==0 &&target==0) return 1;
        if(dp[n][target]!=-1) return dp[n][target];
        long long  ans =  0;
        for(int i=1;i<=k;i++){
            ans = (ans+helper(n-1,k,target-i,dp))%MOD;
        }
        return dp[n][target] = (int)ans;
    }
    int numRollsToTarget(int n, int k, int target) {
        vector<vector<int>>dp(n+1,vector<int>(target+1,-1));
        return helper(n,k,target,dp);
    }
};