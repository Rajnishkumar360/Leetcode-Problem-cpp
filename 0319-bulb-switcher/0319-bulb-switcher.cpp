class Solution {
public:
    int bulbSwitch(int n) {
       if(n<=0){
        return 0;
       }
       long long low = 1;
       long long high = n;
       long long ans =0;
       while(low<=high){
         long long mid = low+(high-low)/2;
         long long square = mid*mid;
         if(square<=n){
            ans = mid;
            low = mid+1;
         }else{
            high = mid-1;
         }
       }
       return (int)ans;
    }
};