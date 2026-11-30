class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        int n = scores.size();
        int maxScore = INT_MIN;
        vector<vector<int>>players;
        for(int i=0;i<n;i++){
            players.push_back({ages[i],scores[i]});
        }
        sort(players.begin(),players.end());
        vector<int>dp(n);
        for(int j=0;j<n;j++){
            dp[j] = players[j][1];
            for(int i=0;i<j;i++){
                if(players[i][1]<=players[j][1]){
                    dp[j] = max(dp[j],dp[i]+players[j][1]);
                }
            }
            maxScore = max(maxScore,dp[j]);
        }
        return maxScore;
    }
};