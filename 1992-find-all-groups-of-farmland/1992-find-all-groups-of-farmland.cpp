class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (land[r][c] == 1) {
                    int endCol = c;
                    while (endCol + 1 < n && land[r][endCol + 1] == 1) {
                        endCol = endCol + 1;
                    }
                    int endRow = r;
                    while (endRow + 1 < m && land[endRow + 1][c] == 1) {
                        endRow = endRow + 1;
                    }
                    for (int i = r; i <= endRow; i++) {
                        for (int j = c; j <= endCol; j++) {
                            land[i][j] = 0;
                        }
                    }
                    vector<int> result;
                    result.push_back(r);
                    result.push_back(c);
                    result.push_back(endRow);
                    result.push_back(endCol);
                    ans.push_back(result);
                }
            }
        }
        return ans;
    }
};