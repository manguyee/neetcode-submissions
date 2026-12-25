class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int head=0,tail=numbers.size()-1;
        while(head<tail){
            if(target==numbers[head]+numbers[tail]) break;
            else if(target<numbers[head]+numbers[tail]) tail--;
            else head++;
        }
        return vector<int> {head+1,tail+1};
    }
};
