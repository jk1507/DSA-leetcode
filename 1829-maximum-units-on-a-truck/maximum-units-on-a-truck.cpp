class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
         sort(boxTypes.begin(),boxTypes.end(),
            [](vector<int>& a,vector<int>& b){
                return a[1]>b[1];
            });
            int sum=0;
        for(int i=0;i<boxTypes.size();i++){
            if(truckSize==0){
                break;
            }
            int boxes=min(boxTypes[i][0],truckSize);
            sum+=boxes*boxTypes[i][1];
            truckSize-=boxes;
        }
        return sum;
    }
};