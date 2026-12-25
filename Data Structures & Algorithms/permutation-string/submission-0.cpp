class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int alp[26]={ };
        int l=s1.length();
        for(int i=0;i<l;i++) alp[s1[i]-'a']++;

        int left=0;
        for(int right=0;right<s2.length();right++){
            alp[s2[right]-'a']--;
            while(alp[s2[right]-'a']<0){
                alp[s2[left]-'a']++;
                left++;
            }
            if(right-left+1==l) return true;

        }
        return false;
    }
};
