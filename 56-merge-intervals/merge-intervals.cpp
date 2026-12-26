class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> asa;
        asa.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++){
            vector<int>& qwe=asa.back();
            if(qwe[1]>=intervals[i][0]){
                qwe[1]=max(intervals[i][1],qwe[1]);
            }
            else{
                asa.push_back(intervals[i]);
            }
        }
        return asa;
    }
};