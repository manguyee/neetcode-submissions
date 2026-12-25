class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string s;
        s=strs[0];
        for(int i=1;i<strs.size();i++){
            int l=min((int)strs[i].length(),(int)s.length());
            int j = 0;
            for(;j<l;j++){
                if(s[j]!=strs[i][j]){
                    break;
                }
            }
            s = s.substr(0, j);
        }
        return s;
    }
};