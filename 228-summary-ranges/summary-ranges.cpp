class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result;
        int n=nums.size();
        if(n==0){
            return result;
        }
        int begin=0;
        int know=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i+1]==nums[i]+1){
                know++;
                continue;
            }
            if(know>0){
                result.push_back(to_string(nums[begin])+"->"+ to_string(nums[i]));
                begin=i+1;
                know=0;
            }
            else if(nums[i+1]!=nums[i]+1 && know==0){
                result.push_back(to_string(nums[i]));
                begin=i+1;
            }
        }
        if(know>0){
            result.push_back(to_string(nums[begin]) + "->"+to_string(nums[n-1]));
        }
        else{
            result.push_back(to_string(nums[n-1]));
        }
        return result;
    }
};