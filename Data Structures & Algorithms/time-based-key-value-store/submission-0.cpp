class TimeMap {
private:
    map<string,vector<pair<int,string>>> m;
public:
    TimeMap() {

    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if (m.find(key) == m.end()) {
            return "";
        }
        
        auto& vec = m[key];
        
        // timestamp 이하의 가장 최신 데이터를 찾기 위해 이분 탐색(upper_bound) 사용
        auto it = upper_bound(vec.begin(), vec.end(), make_pair(timestamp, "~"), 
                              [](const pair<int, string>& a, const pair<int, string>& b) {
                                  return a.first < b.first;
                              });
        
        if (it == vec.begin()) {
            return ""; // 조건에 맞는 타임스탬프가 없음
        }
        
        return (it - 1)->second;
    }
};
