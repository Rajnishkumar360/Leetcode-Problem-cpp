class Solution {
public:
    int solve(int k, int rem, int len) {
        if(rem==0) return len;
        if(len>k) return -1;
        return solve(k,(rem*10+1)%k,len+1);
    }
    int smallestRepunitDivByK(int k) {
        if(k%2==0||k%5==0) return -1;
        return solve(k,1%k,1);
    }
};