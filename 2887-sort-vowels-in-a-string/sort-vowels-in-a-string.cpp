class Solution {
public:
    string sortVowels(string s) {
        int n=s.length();
        vector<char> x;
        for(int i=0;i<n;i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' ||
            s[i]=='o' ||
            s[i]=='u' ||
            s[i]=='A' ||
            s[i]=='E' ||
            s[i]=='I' ||
            s[i]=='O' ||
            s[i]=='U'){
                x.push_back(s[i]);
            }
        }
            sort(x.begin(),x.end());
            int y=0;
            for(int i=0;i<n;i++){
                if(s[i]=='a' || s[i]=='e' || s[i]=='i' ||
            s[i]=='o' ||
            s[i]=='u' ||
            s[i]=='A' ||
            s[i]=='E' ||
            s[i]=='I' ||
            s[i]=='O' ||
            s[i]=='U'){
                s[i]=x[y];
                y++;
            }
            }
            return s;
       }
};