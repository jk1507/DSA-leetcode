class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map<string,vector<string>> storage;
       for(auto& word:strs){
        string sortedWord=word;
        sort(sortedWord.begin(),sortedWord.end());
        storage[sortedWord].push_back(word);
       }
       vector<vector<string>> result;
       for(auto& word:storage){
            result.push_back(word.second);
       }
       return result;
    }
};