class Solution {
private:
    set<vector<int>> ans;
    vector<int> vec;
    int t;
public:
    void bt(int c,int sum,vector<int>& nums)
    {
        if(sum==t) ans.insert(vec);
        else if(sum> t) return;
        else{
            for(int i=c;i<nums.size();i++){
                if(i>c&&nums[i]==nums[i-1]) continue;
                vec.push_back(nums[i]);
                bt(i+1,sum+nums[i],nums);
                vec.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        t=target;
        bt(0,0,candidates);
        vector<vector<int>> A;
        for(auto it: ans) A.push_back(it);
        return A;
    }
};
