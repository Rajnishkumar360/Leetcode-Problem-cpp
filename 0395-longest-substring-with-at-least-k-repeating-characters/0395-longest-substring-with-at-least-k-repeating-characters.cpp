class Solution {
public:
    int longestSubstring(string s, int k) {
        int n = s.size();
        vector<int> freq(26,0);
        for(char c:s) freq[c-'a']++;
        for(int i=0;i<26;i++){
            if(freq[i]>0 && freq[i]<k){
                char split = 'a'+i;
                int maxLen = 0;
                int start = 0;
                for(int j=0;j<n;j++){
                    if(s[j]==split){
                        maxLen = max(maxLen,longestSubstring(s.substr(start,j-start),k));
                        start = j+1;
                    }
                }
                maxLen = max(maxLen,longestSubstring(s.substr(start),k));
                return maxLen;
            }
        }
        return n;
    }
};