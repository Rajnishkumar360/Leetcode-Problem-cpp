class Solution {
public:
    int helper(int i,string& hamsters){
        int n = hamsters.size();
        if(i>=n) return 0;
        int count = 0;
        if(hamsters[i]=='.'){
           return helper(i+1,hamsters);
        }
        if(i>0 && hamsters[i-1]=='B'){
            return helper(i+1,hamsters);
        }
        if(i+1<n && hamsters[i+1]=='.'){
            hamsters[i+1]='B';
            int ans = helper(i+2,hamsters);
            return (ans==-1) ? -1: 1+ans;
        }
        if(i>0 && hamsters[i-1]=='.'){
            hamsters[i-1] ='B';
            int ans = helper(i+1,hamsters);
            return (ans==-1) ? -1: 1+ans;
        }
        return -1;
    }
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        return helper(0,hamsters);
    }
};