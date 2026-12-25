class Solution {
public:
    int maxArea(vector<int>& heights) {
        int head=0,tail=heights.size()-1,max_water=0;
        while(head<tail){
            int water=(tail-head)*(heights[head]<heights[tail]?heights[head]:heights[tail]);
            max_water=(max_water>water?max_water:water);
            if(heights[head]<heights[tail]) head++;
            else tail--;
        }
        return max_water;
    }
};
