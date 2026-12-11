class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        vector<char> result;
        unordered_map<char, int> mp;
        for (int i=0;i<n;i++) {
            if (mp.size()!=0 && mp.find(chars[i])==mp.end()) {
                for (auto x : mp) {
                    result.push_back(x.first);
                    if (x.second>1) {
                        string count = to_string(x.second);
                        for (char c : count) {
                            result.push_back(c);
                        }
                    }
                }
                mp.clear();
            }
            mp[chars[i]]++;
        }
        for (auto x : mp) {
            result.push_back(x.first);
            if (x.second > 1) {
                string count = to_string(x.second);
                for (char c : count) {
                    result.push_back(c);
                }
            }
        }
        for (int i=0;i<result.size();i++) {
            chars[i] = result[i];
        }
        return result.size();
    }
};