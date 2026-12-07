class Solution {
public:
    int helper(int i, string& hamsters, vector<int>& dp) {
        int n = hamsters.size();
        if (i >= n) return 0;
        if (dp[i] != -1) return dp[i];
        int ans = -1;
        if (hamsters[i] == '.') {
            ans = helper(i + 1, hamsters, dp);

        } else if (i > 0 && hamsters[i - 1] == 'B') {
            ans = helper(i + 1, hamsters, dp);

        } else if (i + 1 < n && hamsters[i + 1] == '.') {
            hamsters[i + 1] = 'B';
            int res = helper(i + 2, hamsters, dp);
            ans = (res == -1) ? -1 : 1 + res;
            
        } else if (i > 0 && hamsters[i - 1] == '.') {
            hamsters[i - 1] = 'B';
            int res = helper(i + 1, hamsters, dp);
            ans = (res == -1) ? -1 : 1 + res;
        }
        return dp[i] = ans;
    }
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int> dp(n, -1);
        return helper(0, hamsters, dp);
    }
};