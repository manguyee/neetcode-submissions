class Solution {
public:

    string encode(vector<string>& strs) {
        int l=strs.size();
        string output;
        for(int i=0;i<l;i++){
            string s=strs[i];
            int str_len=s.length();
            if (str_len==0){
                s=string(200,' ');
            }
            else{
                while(s.length()<200){
                    s+=s;
                }
                s.erase(200);

            }
            s=s+char(str_len);
            output+=s;
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<string> vec;
        int l=s.length();
    for(int i=0;i<l;i+=201){
            int ll=(unsigned char)s[i+200];
            string ori=s.substr(i,ll);
            vec.push_back(ori);
        }
        return vec;
    }
};
