class Solution {
public:
    bool isAnagram(string s, string t) {
        int alphabet[26]={};
        int sl=s.length(),tl=t.length();
        if (sl!=tl){
            return false;
        }
        for(int i=0;i<sl;i++){
            alphabet[s[i]-'a']++;
            alphabet[t[i]-'a']--;
        }
        for(int i=0;i<26;i++){
            if(alphabet[i]!=0) return false;
        }
        return true;
    }
};
