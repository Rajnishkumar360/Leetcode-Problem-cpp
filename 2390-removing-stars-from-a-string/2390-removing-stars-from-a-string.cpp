class Solution {
public:
    string removeStars(string s) {
        int n = s.size();
        string ans="";
        for(int i=0;i<n;i++){
            if(s[i]=='*'){
                if(ans.size()!=0){
                    ans.pop_back();
                }
            }else{
               ans.push_back(s[i]);
            }
        }
        return ans;
    }
};