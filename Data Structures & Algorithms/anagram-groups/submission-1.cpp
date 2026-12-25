class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> um;
        for(const string& s: strs){
            string ss=s;
            sort(ss.begin(),ss.end());
            um[ss].push_back(s);
        }
        vector<vector<string>> vec;
        for(auto& it: um){
            vec.push_back(move(it.second));
        }

        return vec;
    }
};
