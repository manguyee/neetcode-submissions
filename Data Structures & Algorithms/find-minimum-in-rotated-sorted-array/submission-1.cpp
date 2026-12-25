class Solution {
public:
    int findMin(vector<int> &nums) {
        int start=0,end=nums.size()-1;
        int tail=start,head=end,ans=nums[0];
        while(tail<=head){
            int mid=(tail+head)/2;
            if(ans<=nums[mid]) tail=mid+1;
            else{
                ans=nums[mid];
                head=mid-1;
            }
        }
        return ans;
    }
};
