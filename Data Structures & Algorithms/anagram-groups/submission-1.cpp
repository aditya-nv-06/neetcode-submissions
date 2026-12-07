class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        vector<vector<string>> ans;

        for(string s: strs){
            string word = s;
            sort(word.begin(),word.end());
            mp[word].push_back(s);
        }

        for(auto & val: mp){
            ans.push_back(val.second);
        }
        return ans;
    }
};
