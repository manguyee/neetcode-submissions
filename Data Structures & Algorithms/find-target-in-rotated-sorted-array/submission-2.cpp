class Solution {
public:
    int search(vector<int>& nums, int target) {
        int s=0,e=nums.size()-1,p=0,ans=nums[0];
        while(s<=e){
            int m=(s+e)/2;
            if(ans<=nums[m]) s=m+1;
            else{
                ans=nums[m];
                p=m;
                e=m-1;
            }
        }   
        if(nums[p]==target) return p;
        if(p==0) {
            s=0;
            e=nums.size()-1;
        }
        else{
            if(nums[0]<=target){
                s=0;
                e=p-1;
            }
            else{
                s=p;
                e=nums.size()-1;
            }
        }
        while(s<=e){
            int mid=(s+e)/2;
            if(nums[mid]==target) return mid;
            else if(nums[mid]>target) e=mid-1;
            else s=mid+1;
        }
        return -1;
    }
};
