class Solution {
private:
    int cnt;
    vector<char> vec;
    set<string> se;
    vector<string> ans;
public:
    void back(int l,int r)
    {
        if(l==0 && r==0){
            string s;
            for(auto it:vec) s+=it;
            cout<<s<<endl;
            se.insert(s);
            return;
        }
        if(l>0){
            vec.push_back('(');
            back(l-1,r);
            vec.pop_back();
        }
        if(r>l){
            vec.push_back(')');
            back(l,r-1);
            vec.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        cnt=n;
        back(n,n);
        for(auto it:se) ans.push_back(it);
        return ans;
    }
};
