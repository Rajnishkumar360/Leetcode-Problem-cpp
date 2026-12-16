class Solution {
public:
   vector<int> getPrime(int n,vector<bool>& is_prime){
        vector<int>ans;
        if(n<2) return ans;
        is_prime[0] = is_prime[1] = false;
        for(int i=2;i*i<=n;i++){
            if(is_prime[i]){
               for(int j=i*i;j<=n;j+=i){
                is_prime[j] = false;
               }
            }
        }
        for(int i=2;i<=n;i++){
            if(is_prime[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
    vector<vector<int>> findPrimePairs(int n) {
        vector<vector<int>>result;
        vector<bool> is_prime(n+1,true);
        vector<int>ans = getPrime(n,is_prime);
        for(int x:ans){
            int y = n-x;
            if(x>y) break;
            if(is_prime[y]){
                result.push_back({x,y});
            }
        }
        return result;
    }
};