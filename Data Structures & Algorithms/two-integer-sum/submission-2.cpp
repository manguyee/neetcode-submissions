class Solution {
public:
    static bool cmp(pair<int,int> a, pair<int,int> b)
    {
        return a.first<b.first;
    }
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> vecs(nums.size());
        for(int i=0;i<nums.size();i++){
            vecs[i].first=nums[i];
            vecs[i].second=i;
        }
        sort(vecs.begin(),vecs.end(),cmp);
        int head=0,tail=nums.size()-1;
        vector<int> vec;
        while(head<tail){
            if(vecs[head].first+vecs[tail].first==target){
                vec.push_back(vecs[head].second);
                vec.push_back(vecs[tail].second);
                sort(vec.begin(),vec.end());
                return vec;
            }
            else if(vecs[head].first+vecs[tail].first>target) tail--;
            else head++;
        }
    }
};
