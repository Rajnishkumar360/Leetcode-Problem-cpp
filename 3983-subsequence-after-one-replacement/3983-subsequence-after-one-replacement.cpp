class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) return false;
        vector<int> pre(n + 1, m);
        vector<int> suf(n + 1, -1);
        pre[0] = -1;
        suf[n] = m;
        int j = 0;
        for (int i = 0; i < m && j < n; i++) {
            if (s[j] == t[i]) {
                pre[j + 1] = i;
                j++;
            }
        }
        if (j == n) return true;
        j = n - 1;
        for (int i = m - 1; i >= 0 && j >= 0; i--) {
            if (s[j] == t[i]) {
                suf[j] = i;
                j--;
            }
        }
        for (int i = 0; i < n; i++) {
            if (suf[i + 1] - pre[i] > 1) {
                return true;
            }
        }
        return false;
    }
};