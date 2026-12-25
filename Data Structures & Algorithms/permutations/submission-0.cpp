class Solution {
private:
    vector<vector<int>> ans;
    vector<int> vec;
    int t;
public:
    void bt(vector<int>& nums, vector<int>& chk){
        if(vec.size()==t){
            ans.push_back(vec);
            return;
        }
        for(int i=0;i<t;i++){
            if(chk[i]==0){
                vec.push_back(nums[i]);
                chk[i]=1;
                bt(nums,chk);
                vec.pop_back();
                chk[i]=0;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        t=nums.size();
        vector<int> chk(t,0);
        bt(nums,chk);
        return ans;
    }
};
