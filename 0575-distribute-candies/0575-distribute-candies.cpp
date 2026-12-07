class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
        int x = n/2;
        sort(candyType.begin(),candyType.end());
        int count = 1;
        for(int i=1;i<n;i++){
            if(candyType[i]!=candyType[i-1]){
            count++;
        }else{
            count = count;
        }
    }
        return min(count,x);
    }
};