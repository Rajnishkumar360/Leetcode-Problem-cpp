class Solution {
public:
    int repeatedStringMatch(string a, string b) {
         string s = a;
         int count =1;
         while(s.size()<b.size()){
            s+=a;
            count++;
         }
         if(s.find(b)<s.size()){
            return count;
         }else{
            s+=a;
            count++;
         if(s.find(b)<s.size()){
            return count;
         }else{
            return -1;
         }
       }
    }
};