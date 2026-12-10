class Solution {
public:
    string sortSentence(string s) {
        stringstream ss(s);
        string word;
        vector<string> words(9);
        int count = 0;
        while (ss >> word) {
            int pos = word.back() - '0';
            word.pop_back();
            words[pos - 1] = word;
            count++;
        }
        string result;
        for (int i = 0; i < count; i++) {
            if (i > 0) result += ' ';
            result += words[i];
        }
        return result;
    }
};