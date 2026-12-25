class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> count;
        int left = 0;
        int max_count = 0; // 윈도우 내에서 가장 많이 등장한 문자의 빈도수
        int ans = 0;

        for (int right = 0; right < s.length(); ++right) {
            count[s[right]]++;
            max_count = max(max_count, count[s[right]]); // 최다 빈도수 갱신

            // (현재 윈도우 크기 - 최다 빈도수)가 k를 초과하면 윈도우를 왼쪽에서 줄임
            if ((right - left + 1) - max_count > k) {
                count[s[left]]--;
                left++;
            }

            // 최대 윈도우 크기 갱신
            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};