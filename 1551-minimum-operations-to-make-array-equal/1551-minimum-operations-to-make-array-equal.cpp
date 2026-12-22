class Solution {
public:
    int minOperations(int n) {
        int half=n/2;
        if(n%2==0){
            return half*half;
        }else{
        return half*(half+1);
        }
    }
};