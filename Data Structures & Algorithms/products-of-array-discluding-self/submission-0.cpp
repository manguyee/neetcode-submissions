class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=1,zero_n=0;
        for(auto it:nums){
            if(it==0){
                zero_n++;
                if(zero_n==2) break;
                continue;
            }
            n*=it;
        }
        vector<int> vec;
        if(zero_n==0){
            for(int i=0;i<nums.size();i++){
                vec.push_back(n/nums[i]);
            }
        }
        else if(zero_n==1){
            for(int i=0;i<nums.size();i++){
                if(nums[i]!=0) vec.push_back(0);
                else vec.push_back(n);
            }
        }
        else if(zero_n==2){
            for(int i=0;i<nums.size();i++){
                vec.push_back(0);
            }
        }
        return vec;
    }
};
