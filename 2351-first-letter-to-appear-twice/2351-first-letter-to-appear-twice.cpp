class Solution {
public:
    char repeatedCharacter(string s) {
        bool seen[26] = {false};
        int n = s.size();
        for (int i = 0; i < n; i++) {
            int idx = s[i] - 'a';
            if (seen[idx]) {
                return s[i];
            } else {
                seen[idx] = true;
            }
        }
        return ' ';
    }
};