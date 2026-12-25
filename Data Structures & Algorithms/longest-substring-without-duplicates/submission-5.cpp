class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char,int> m;
        int ans=0,head=0,tail=0,temp=0;
        for(int tail=0;tail<s.length();tail++){
            if(m.find(s[tail])==m.end()){
                temp++;
                ans=max(ans,temp);
                m[s[tail]]=tail;
                //cout<<temp<<"/1"<<endl;
            }
            else{
                head=max(m[s[tail]],head);
                temp=tail-head;
                ans=max(ans,temp);
                m[s[tail]]=tail;
                //cout<<temp<<"/2"<<endl;
            }
        }
        return ans;
    }
};
