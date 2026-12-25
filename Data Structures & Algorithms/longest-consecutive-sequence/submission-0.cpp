class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> m;
        set<int> s;
        int i,j,l=nums.size();
        for(i=0;i<l;i++){
            m[nums[i]]=1;
        }
        for(i=0;i<l;i++){
            if(m.find(nums[i]-1)==m.end()){
                s.insert(nums[i]);
            }
        }
        int ma=0;
        for(auto it: s) {
            int len=1,x=it;
            while(m.find(x+1)!=m.end()){
                len++;
                x++;
            }
            ma=(ma<len?len:ma);
        }
        return ma;
    }
};
