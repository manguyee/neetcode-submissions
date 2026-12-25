class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        int l=tokens.size();
        for(int i=0;i<l;i++){
            if(tokens[i]=="+" || tokens[i]=="-" || tokens[i]=="*" || tokens[i]=="/"){
                int a=s.top();
                s.pop();
                int b=s.top(),c;
                s.pop();
                if(tokens[i]=="+")  c=b+a;
                else if(tokens[i]=="-") c=b-a;
                else if(tokens[i]=="*") c=b*a;
                else c=b/a;
                s.push(c);
            }
            else{
                int x=stoi(tokens[i]);
                s.push(x);
            }
        }
        return s.top();
    }
};
