class Solution {
public:
    string removeDigit(string number, char digit) {
        int n = number.size();
        string maxNumber = "";
        for(int i=0;i<n;i++){
            if(number[i]==digit){
                string ans = number.substr(0,i) + number.substr(i+1);
                if(maxNumber=="" || ans>maxNumber){
                    maxNumber=ans;
                }
            }
        }
        return maxNumber;
    }
};