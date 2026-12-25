class Solution {
public:
    int trap(vector<int>& height) {
        int max_rain=0,l=height.size();
        if(l==1) return 0;

        int head=0,tail=1,sum=0,record=0;
        while(tail<l){
            if(height[head]>height[tail]){
                sum+=height[head]-height[tail];
                tail++;
            }
            else{
                record=tail;
                max_rain+=sum;
                sum=0;
                head=tail++;
            }
        }
        tail=l-1;
        head=tail-1;
        sum=0;
        while(0<=head && record<=head){
             if(height[head]<height[tail]){
                sum+=height[tail]-height[head];
                head--;
            }
            else{
                max_rain+=sum;
                sum=0;
                tail=head--;
            }
        }
        return max_rain;
    }
};
