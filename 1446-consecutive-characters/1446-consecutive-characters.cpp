class Solution {
public:
    int maxPower(string s) {
        int n = s.size();
        int maxLen = 1;
        int count =1;
        for(int i=1;i<n;i++){
            if(s[i]==s[i-1]){
                count++;
            maxLen = max(maxLen,count);
            }else{
                count=1;
            }
        }
        return maxLen;
    }
};