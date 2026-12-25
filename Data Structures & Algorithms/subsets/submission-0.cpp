class Solution {
private:
    vector<vector<int>> ans;
    int l;
    vector<int> vec;
public:
    void bt(int c,vector<int>& nums){
        ans.push_back(vec);
        for(int i=c;i<l;i++){
            vec.push_back(nums[i]);
            bt(i+1,nums);
            vec.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        l=nums.size();
        bt(0,nums);
        return ans;
    }
};
