class Solution {
public:
    int rob(vector<int>& nums) {
        /*int sum1=0;
        int sum2=0;
        for(int i=0;i<nums.size();i=i+2){
            sum1+=nums[i];
        }
        for(int j=1;j<nums.size();j=j+2){
            sum2+=nums[j];
        }
        return max(sum1,sum2);
        */
        int n=nums.size();
        if(n==1) return nums[0];
        int dpArray[n];
        dpArray[0]=nums[0];
        dpArray[1]=max(nums[0],nums[1]);
        for(int i=2;i<n;i++){
            int a = nums[i]+dpArray[i-2];
            int b =dpArray[i-1];
            dpArray[i]=max(a,b);
        }
        return dpArray[n-1];
    }
};