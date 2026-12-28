class Solution {
public:
    int balancedString(string s) {
        int n = s.size();
        int target = n/4;
        int freq[256]={0};
        for(char c:s){
            freq[c]++;
        }
        if(freq['Q']==target && freq['W']==target && freq['E']==target && freq['R']==target){
            return 0;
        }
        int ans = n;
        int left = 0;
        for(int i=0;i<n;i++){
            freq[s[i]]--;
            while(left<n && freq['Q']<=target && freq['W']<=target && freq['E']<=target && freq['R']<=target){
            ans = min(ans,i-left+1);
            freq[s[left]]++;
            left++;
          }
        }
        return ans;
    }
};