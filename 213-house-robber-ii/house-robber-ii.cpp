class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        int dpArray1[n];
        dpArray1[0]=nums[0];
        dpArray1[1]=max(nums[0],nums[1]);
        for(int i=2;i<n-1;i++){
            int a=nums[i]+dpArray1[i-2];
            int b=dpArray1[i-1];
            dpArray1[i]=max(a,b);
        }
        int dpArray2[n];
        dpArray2[0]=INT_MIN;
        dpArray2[1]=nums[1];
        dpArray2[2]=max(nums[1],nums[2]);
        for(int i=3;i<n;i++){
            int a=nums[i]+dpArray2[i-2];
            int b=dpArray2[i-1];
            dpArray2[i]=max(a,b);
        }
        return max(dpArray1[n-2],dpArray2[n-1]);
    }
};