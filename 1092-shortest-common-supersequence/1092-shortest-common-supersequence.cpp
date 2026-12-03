class Solution {
public:
    int helper(int i, int j, string& str1, string& str2, vector<vector<int>>& dp) {
        if (i == 0 || j == 0) {
            return 0;
        }
        if (dp[i][j] != -1) {
            return dp[i][j];
        }
        if (str1[i - 1] == str2[j - 1]) {
            dp[i][j] = 1 + helper(i - 1, j - 1, str1, str2, dp);
        } else {
            int ithskip = helper(i - 1, j, str1, str2, dp);
            int jthskip = helper(i, j - 1, str1, str2, dp);
            if (ithskip > jthskip) {
                dp[i][j] = ithskip;
            } else {
                dp[i][j] = jthskip;
            }
        }
        return dp[i][j];
    }
    string shortestCommonSupersequence(string str1, string str2) {
        int n = str1.size();
        int m = str2.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        //helper(n, m, str1, str2, dp);
        string ans = "";
        int i = n;
        int j = m;
        while (i > 0 && j > 0) {
            if (str1[i - 1] == str2[j - 1]) {
                ans.push_back(str1[i - 1]);
                i--;
                j--;
            } else {
                int ithskip = helper(i - 1, j, str1, str2, dp);
                int jthskip = helper(i, j - 1, str1, str2, dp);
                if (ithskip > jthskip) {
                    ans.push_back(str1[i - 1]);
                    i--;
                } else {
                    ans.push_back(str2[j - 1]);
                    j--;
                }
            }
        }
        while (i > 0) {
            ans.push_back(str1[i - 1]);
            i--;
        }
        while (j > 0) {
            ans.push_back(str2[j - 1]);
            j--;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};