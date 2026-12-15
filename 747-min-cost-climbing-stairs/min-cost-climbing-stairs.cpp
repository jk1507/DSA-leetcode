class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int minimumAmount=0;
        int n=cost.size();
        int dpArray[n];
        dpArray[0]=cost[0];
        dpArray[1]=cost[1];
        for(int i=2;i<n;i++){
            dpArray[i]=cost[i]+min(dpArray[i-1],dpArray[i-2]);
        }
        return min(dpArray[n-1],dpArray[n-2]);
    }
};