class Solution {
public:
    string simplifyPath(string path) {
        stringstream qqq(path);
        vector<string> x;
        string www;
        string ans="";
        while(getline(qqq,www,'/')){
            if(www=="" || www=="."){
                continue;
            }
            else if(www==".."){
                if(!x.empty())
                    x.pop_back();
            }
            else{
                x.push_back(www);
            }
        }
        if(x.empty()){
            return "/";
        }
        for(auto i:x){
            ans= ans+("/"+i);
        }
        return ans;
    }
};