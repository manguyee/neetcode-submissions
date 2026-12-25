class Solution {
public:
    static bool cmp(pair<int,int> a, pair<int,int> b)
    {
        return a.second>b.second;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int i,j,l=nums.size();
        vector<pair<int,int>> arr(2001);
        for(i=-1000;i<=1000;i++){
            arr[i+1000].first=i;
            arr[i+1000].second=0;
        }
        for(i=0;i<l;i++){
            arr[nums[i]+1000].second++;
        }
        sort(arr.begin(),arr.end(),cmp);
        vector<int> vec;
        for(i=0;i<k;i++){
            vec.push_back(arr[i].first);
        }
        return vec;
    }
};
