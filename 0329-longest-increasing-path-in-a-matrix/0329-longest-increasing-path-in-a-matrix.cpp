class Solution {
public:
    int solve(int r, int c, vector<vector<int>>& matrix, vector<vector<int>>& dp) {
        if (dp[r][c]!= 0) {
            return dp[r][c];
        }
        int m = matrix.size();
        int n = matrix[0].size();
        int ans = 1;
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if (nr >= 0 && nr < m && nc >= 0 && nc < n) {
                if (matrix[nr][nc] > matrix[r][c]) {
                    int nextPath = 1 + solve(nr, nc, matrix, dp);
                    if (nextPath > ans) {
                        ans = nextPath;
                    }
                }
            }
        }
        dp[r][c] = ans;
        return ans;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int best = 0;
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                int len = solve(r, c, matrix, dp);
                if (len > best) {
                    best = len;
                }
            }
        }
        return best;
    }
};