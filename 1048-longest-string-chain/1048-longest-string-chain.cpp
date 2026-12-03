class Solution {
public:
    static bool comp(string& a, string& b) {
        return a.size()<b.size();
    }
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        sort(words.begin(), words.end(),comp);
        unordered_map<string, int> dp;
        int max_chain = 1;
        for (int idx = 0; idx < n; idx++) {
            string current = words[idx];
            dp[current] = 1;
            int len = current.size();
            for (int i = 0; i < len; i++) {
                string prev = current.substr(0, i) + current.substr(i + 1);
                if (dp.find(prev)!= dp.end()) {
                    if (dp[prev] + 1>dp[current]) {
                        dp[current]=dp[prev] + 1;
                    }
                }
            }
            if (dp[current]>max_chain) {
                max_chain = dp[current];
            }
        }
        return max_chain;
    }
};