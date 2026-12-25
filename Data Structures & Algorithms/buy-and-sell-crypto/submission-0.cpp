class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l=prices.size(),maxp=0;
        vector<int> min_num(l),profit(l);
        min_num[0]=prices[0];
        profit[0]=0;
        for(int i=1;i<l;i++){
            if(prices[i]<min_num[i-1]){
                min_num[i]=prices[i];
            }
            else{
                min_num[i]=min_num[i-1];
            }
            profit[i]=prices[i]-min_num[i];
            if(maxp<profit[i]) maxp=profit[i];
        }
        return maxp;
    }
};
