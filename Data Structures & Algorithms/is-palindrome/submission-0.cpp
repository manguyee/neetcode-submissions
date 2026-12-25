class Solution {
public:
    bool isPalindrome(string s) {
        string non_s;
        int l=s.length();
        for(int i=0;i<l;i++) {
            if((s[i]>='a'&&s[i]<='z')||(s[i]>='0'&&s[i]<='9'))
            non_s+=s[i];
            else if((s[i]>='A'&&s[i]<='Z'))
            non_s+=(s[i]-'A'+'a');
        }
        l=non_s.length();
        for(int i=0;i<l/2;i++){
            if(non_s[i]!=non_s[l-1-i]) {
                return false;
            }
        }
        return true;
    }
};
