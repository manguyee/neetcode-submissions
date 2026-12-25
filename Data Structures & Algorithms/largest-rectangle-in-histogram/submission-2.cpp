class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int,int>> s;
        int n=heights.size(),ans=0;
        for(int i=0;i<n;i++){
            if(s.empty()) s.push({heights[i],i+1});
            else{
                if(s.top().first>heights[i]){
                    while(!s.empty()&&s.top().first>heights[i]){
                        int x,y;
                        x=s.top().first;
                        s.pop();
                        if(s.empty()) y=0;
                        else y=s.top().second;

                        ans=max(ans,x*(i-y));
              //          cout<<i<<" "<<ans<<" "<<x<<" "<<y<<endl;
                    }
                }
                s.push({heights[i],i+1});
            }
        }
        while(!s.empty()){
            int x=s.top().first,y=s.top().second;
            s.pop();
            if(s.empty()) ans=max(ans,x*(n));
            else ans=max(ans,x*(n-s.top().second));
        }
        return ans;
    }
};
