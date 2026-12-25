class Solution {
public:
    int search(vector<int>& nums, int target) {
        int head=0,tail=nums.size()-1,place=-1;
        while(head<=tail){
            cout<<head<<tail<<endl;
            if(nums[(head+tail)/2]==target){
                place=(head+tail)/2;
                break;
            }
            else if(nums[(head+tail)/2]<target){
                head=(head+tail)/2+1;
            }
            else{
                tail=(head+tail)/2-1;
            }
        }
        return place;
    }
};
