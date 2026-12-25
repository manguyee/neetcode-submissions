class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size(),tail=1,head=0;
        for(auto i:piles) head=max(head,i);
        int ans=head;
        while(tail<=head){
            int sum=0,mid=(tail+head)/2;
            for(auto it:piles){
                sum+=(it+mid-1)/mid;
            }
            if(sum>h) tail=mid+1;
            else if(sum<=h) {
                head=mid-1;
                ans=min(ans,mid);
            }
        }
        return ans;
    }
};
