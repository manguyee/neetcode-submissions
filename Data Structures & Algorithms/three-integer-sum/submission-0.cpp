class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> vec;
        sort(nums.begin(),nums.end());
        int f,m,e,l=nums.size();
        for(int f=0;f<l-2;f++){
            if(f>0 && nums[f]==nums[f-1]) continue;
            m=f+1;
            e=l-1;
            while(m<e){
                int sum=nums[f]+nums[m]+nums[e];
                if(sum==0){
                    vec.push_back({nums[f],nums[m],nums[e]});
                    while(m<e && nums[m]==nums[m+1]) m++;
                    while(m<e && nums[e]==nums[e-1]) e--;
                    m++;
                    e--;
                }
                else if(sum>0) e--;
                else m++;
            }
        }
        return vec;
    }
};
