class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n = arr.size();
        int maxProfit = 0;
        // for(int i=0;i<n-1;i++){
        //     if(arr[i]<arr[i+1]){
        //         int buy = arr[i];
        //         int sell = *max_element(arr.begin()+i+1,arr.end());
        //         maxProfit = max(maxProfit,sell-buy);
        //     }
        // }
        // return maxProfit;
        int minPrice = INT_MAX;
        for(int price:arr){
            if(price<minPrice){
                minPrice = price;
            }else{
                maxProfit = max(maxProfit,price-minPrice);
            }
        }
        return maxProfit;
    }
};