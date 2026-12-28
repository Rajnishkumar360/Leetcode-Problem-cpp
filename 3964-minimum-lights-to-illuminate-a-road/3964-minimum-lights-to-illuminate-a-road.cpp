class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            int v = lights[i];
            if(v>0){
                int l = max(0,i-v);
                int r = min(n-1,i+v);
                diff[l] = diff[l]+1;
                diff[r+1]=diff[r+1]-1;
            }
        }
        vector<int>covered(n,0);
        int curr =0;
        for(int i=0;i<n;i++){
            curr = curr+diff[i];
            if(curr>0){
                covered[i]=1;
            }
        }
        int ans =0;
        int i=0;
        while(i<n){
            if(covered[i]==1){
                i++;
            }else{
                ans++;
                int pos = min(n-1,i+1);
                i=pos+2;
            }
        }
        return ans;
    }
};