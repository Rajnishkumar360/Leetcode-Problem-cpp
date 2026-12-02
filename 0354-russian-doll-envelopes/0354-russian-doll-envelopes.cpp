class Solution {
public:
    static bool comp(vector<int>& p1, vector<int>& p2) {
        if (p1[0] == p2[0]) {
            return p1[1] > p2[1];
        }
        return p1[0] < p2[0];
    }
    int findLowerBoundIndex(const vector<int>& lis, int target) {
        int left = 0;
        int right = lis.size() - 1;
        int ans = lis.size();
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (lis[mid] >= target) {
                ans = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return ans;
    }
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        int n = envelopes.size();
        if (n == 0) {
            return 0;
        }
        sort(envelopes.begin(), envelopes.end(), comp);
        vector<int> lis;
        for (int i = 0; i < n; i++) {
            int h = envelopes[i][1];
            int idx = findLowerBoundIndex(lis, h);
            if (idx == lis.size()) {
                lis.push_back(h);
            } else {
                lis[idx] = h;
            }
        }
        return lis.size();
    }
};