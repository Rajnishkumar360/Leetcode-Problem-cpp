class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        vector<int>arr;
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                arr.push_back(s[i]-'0');
            }else{
                continue;
            }
        }
        sort(arr.begin(),arr.end());
        int first = INT_MIN;
        int second = INT_MIN;
        for(int i=0;i<arr.size();i++){
            if(arr[i]>first){
                second = first;
                first = arr[i];
            }else if(arr[i]>second && arr[i]<first){
                second = arr[i];
            }
        }
        return (second==INT_MIN) ? -1:second;
    }
};