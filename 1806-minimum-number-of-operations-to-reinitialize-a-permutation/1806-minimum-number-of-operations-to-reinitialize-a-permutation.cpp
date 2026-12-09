class Solution {
public:
    int reinitializePermutation(int n) {
        vector<int>perm(n);
        vector<int>target(n);
        for(int i=0;i<n;i++){
            perm[i] = i;
            target[i] = i;
        }
        int count =0;
        while(true){
            vector<int>arr(n);
            for(int i=0;i<n;i++){
                if(i%2==0){
                    arr[i] = perm[i/2];
                }else{
                    arr[i] = perm[n/2+(i-1)/2];
                }
            }
            perm = move(arr);
            count++;
            if(perm==target){
                break;
            }
        }
        return count;
    }
};