#include <string>
#include <vector>
#include <unordered_map>
#include <climits>

using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) return "";

        unordered_map<char, int> need;
        for (char c : t) need[c]++;

        int required = need.size(); // 충족해야 하는 서로 다른 문자의 종류 수
        int formed = 0;             // 현재 충족된 문자 종류 수

        // 윈도우 내의 문자 개수를 셀 맵
        unordered_map<char, int> windowCounts;

        int l = 0, r = 0;
        int min_len = INT_MAX, min_left = 0;

        while (r < s.length()) {
            char c = s[r];
            windowCounts[c]++;

            // 만약 현재 문자의 개수가 t에 필요한 만큼 충족되었다면 formed 증가
            if (need.count(c) && windowCounts[c] == need[c]) {
                formed++;
            }

            // 조건을 모두 만족했다면, 윈도우를 최대한 줄여보면서 최소 길이를 갱신
            while (l <= r && formed == required) {
                // 최소 길이 갱신
                if (r - l + 1 < min_len) {
                    min_len = r - l + 1;
                    min_left = l;
                }

                // 왼쪽 문자를 윈도우에서 제거
                char leftChar = s[l];
                windowCounts[leftChar]--;
                if (need.count(leftChar) && windowCounts[leftChar] < need[leftChar]) {
                    formed--;
                }
                l++;
            }
            r++;
        }

        return min_len == INT_MAX ? "" : s.substr(min_left, min_len);
    }
};