class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string> bannedSet;
        int i = 0;
        while (i < (int)banned.size()) {
            bannedSet.insert(banned[i]);
            i = i + 1;
        }
        unordered_map<string, int> freq;
        string currentWord = "";
        string answer = "";
        int maxFreq = 0;
        int n = (int)paragraph.size();
        int idx = 0;
        while (idx <= n) {
            char ch;
            if (idx < n) {
                ch = paragraph[idx];
            } else {
                ch = ' ';
            }
            if (isalpha((unsigned char)ch)) {
                char lowerCh = (char)tolower((unsigned char)ch);
                currentWord.push_back(lowerCh);
            } else {
                if ((int)currentWord.size() > 0) {
                    if (bannedSet.find(currentWord) == bannedSet.end()) {
                        freq[currentWord] = freq[currentWord] + 1;
                        if (freq[currentWord] > maxFreq) {
                            maxFreq = freq[currentWord];
                            answer = currentWord;
                        }
                    }
                    currentWord = "";
                }
            }
            idx = idx + 1;
        }
        return answer;
    }
};