class Solution {
public:
    static bool comp(vector<int>&a,vector<int>&b){
        if(a[1]>b[1]){
            return true;
        }
        return false;
    }
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(),boxTypes.end(),comp);
        int totalUnits = 0;
        int remCap = truckSize;
        int n = boxTypes.size();
        for(int i=0;i<n;i++){
            if(remCap==0){
                break;
            }
            int boxAvail = boxTypes[i][0];
            int unitPerBox = boxTypes[i][1];
            int boxesToTake = boxAvail;
            if(remCap<boxAvail){
                boxesToTake = remCap;
            }
            totalUnits += boxesToTake*unitPerBox;
            remCap -= boxesToTake;
        }
        return totalUnits;
    }
};