class Solution {
public:
    int countOnes(int num){
        int count =0;
        while(num>0){
            if(num%2==1){
                count++;
            }
            num/=2;
        }
        return count;
    }
    vector<int> sortByBits(vector<int>& arr) {
        int n = arr.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int bit1 = countOnes(arr[i]);
                int bit2 = countOnes(arr[j]);
                if(bit1>bit2){
                    swap(arr[i],arr[j]);
                }else if(bit1==bit2 && arr[i]>arr[j]){
                    swap(arr[i],arr[j]);
                }
                
            }
        }
        return arr;
    }
};