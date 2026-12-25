class Solution {
private:
    vector<vector<int>> ans;
    vector<int> vec;
    int t;
public:
    void bt(int c,int sum,vector<int>& nums)
    {
        if(sum>t) return;
        else if(sum==t) ans.push_back(vec);
        else{
            for(int i=c;i<nums.size();i++){
                vec.push_back(nums[i]);
                bt(i,sum+nums[i],nums);
                vec.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        t=target;
        bt(0,0,nums);
        return ans;
    }
};
