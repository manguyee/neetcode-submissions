class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int l=temperatures.size();
        stack<int> s1,s2;
        vector<int> num(l),ans(l);
        for(int i=0;i<l;i++){
            num[i]=i;
        }
        for(int i=0;i<l;i++){
            while(!s1.empty() && s1.top()<temperatures[i]){
                ans[s2.top()]=i-s2.top();
                s1.pop();
                s2.pop();
            }
            s1.push(temperatures[i]);
            s2.push(num[i]);
        }
        return ans;
    }
};
