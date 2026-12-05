class Solution {
public:
    string resultingString(string s) {
        string st;
        int n = s.size();
        for(int i=0;i<n;i++){
            char c = s[i];
            if(st.size()!=0){
                int x = c-'a';
                int y = st.back()-'a';
                int diff = x-y;
                if(diff<0){
                    diff=-diff;
                }
                if(diff==1 || diff==25){
                    st.pop_back();
                }else{
                    st.push_back(c);
                }
            }else{
                st.push_back(c);
            }
        }
        return st;
    }
};