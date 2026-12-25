class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> s;
        for(auto it=nums.begin();it!=nums.end();it++){
            s.insert(*it);
        }
        return !(s.size()==nums.size());
    }
};