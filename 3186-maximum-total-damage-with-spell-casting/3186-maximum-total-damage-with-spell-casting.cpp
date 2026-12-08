class Solution {
public:
    typedef long long  ll;
    int n;
    unordered_map<ll,ll>mp;
    ll helper(vector<ll>&nums,int i,vector<ll>&dp){
        if(i>=n){
            return 0LL;
        }
        if(dp[i]!=-1LL) return dp[i];
        //skip
        ll skip = helper(nums,i+1,dp);
        //take
        ll j = lower_bound(begin(nums)+i+1,end(nums),nums[i]+3LL)-begin(nums);
        ll take = nums[i]*mp[nums[i]] + helper(nums,j,dp);
        return dp[i] = max(take,skip);
    }
    long long maximumTotalDamage(vector<int>& power) {
        //unordered_map<ll,ll>mp;
        for(int &x:power){
            mp[x]++;
        }
        vector<ll>nums(mp.size());
        for(auto &it:mp){
            nums.push_back(it.first);
        }
        sort(nums.begin(),nums.end());
        n = nums.size();
        vector<ll>dp(n+1,-1LL);
        return helper(nums,0,dp);
    }
};