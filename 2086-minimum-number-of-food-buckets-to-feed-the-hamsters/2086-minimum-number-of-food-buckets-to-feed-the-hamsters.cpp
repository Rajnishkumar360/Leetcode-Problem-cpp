class Solution {
public:
    int helper(int i,string& hamsters,vector<int>&dp){
        int n = hamsters.size();
        if(i>=n) return 0;
        if(dp[i]!=-1) return dp[i];
        int count = 0;
        if(hamsters[i]=='.'){
           return helper(i+1,hamsters,dp);
        }
        if(i>0 && hamsters[i-1]=='B'){
            return helper(i+1,hamsters,dp);
        }
        if(i+1<n && hamsters[i+1]=='.'){
            hamsters[i+1]='B';
            int ans = helper(i+2,hamsters,dp);
            return (ans==-1) ? -1: 1+ans;
        }
        if(i>0 && hamsters[i-1]=='.'){
            hamsters[i-1] ='B';
            int ans = helper(i+1,hamsters,dp);
            return (ans==-1) ? -1: 1+ans;
        }
        return -1;
    }
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int>dp(n,-1);
        return helper(0,hamsters,dp);
    }
};