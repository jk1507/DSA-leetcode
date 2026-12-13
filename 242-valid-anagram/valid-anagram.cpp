class Solution {
public:
    bool isAnagram(string s, string t) {
       /* unordered_map<int,int> x;
        unordered_map<int,int>y;
        for(int i:s){
            x[i]++;
        }
        for(int i:t){
            y[i]++;
        }
        return x==y;
        */
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        return s==t;
    }
};