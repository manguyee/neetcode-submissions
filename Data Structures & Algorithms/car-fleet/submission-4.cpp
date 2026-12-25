class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,float>> vec;
        int l=position.size();
        for(int i=0;i<l;i++) vec.push_back({position[i],(float)(target-position[i])/speed[i]});
        sort(vec.begin(), vec.end(), [](const pair<int, float>& a, const pair<int, float>& b) {
        if (a.first == b.first) {
            return a.second > b.second; 
        }
        return a.first > b.first;       
        });
        int num=1;
        float y=vec[0].second;
        for(int i=1;i<l;i++) {
            float y1=vec[i].second;
            if(y<y1) {
                num++;
                y=y1;
            }
        }
        return num;
    }
};
