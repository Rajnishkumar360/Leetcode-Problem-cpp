#include <vector>
using namespace std;

class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int maxRow = 0;
        int maxOnes = 0;
        for (int i=0;i<m;i++) {
            int onesCount = 0;
            for (int j=0;j<n;j++) {
                if (mat[i][j] == 1) {
                    onesCount = onesCount + 1;
                }
            }
            if (onesCount > maxOnes) {
                maxOnes = onesCount;
                maxRow = i;
            }
        }
        return {maxRow, maxOnes};
    }
};