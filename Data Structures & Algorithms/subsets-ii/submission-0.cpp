class Solution {
private:
    vector<int> vec;
    vector<vector<int>> ans;
    int t;
public:
    void bt(vector<int>& nums,int c){
        ans.push_back(vec);
        for(int i=c;i<t;i++){
            if(i>c && nums[i]==nums[i-1]) continue;
            vec.push_back(nums[i]);
            bt(nums,i+1);
            vec.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        t=nums.size();
        bt(nums,0);
        return ans;
    }
};
