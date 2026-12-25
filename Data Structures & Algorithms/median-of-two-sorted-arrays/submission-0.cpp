class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }
        
        int m = nums1.size();
        int n = nums2.size();
        int half = (m + n + 1) / 2;

        int head = 0, tail = m; // 탐색 범위는 0부터 m까지
        
        while (head <= tail) {
            int i = (head + tail) / 2; // nums1에서 가져올 개수
            int j = half - i;          // nums2에서 가져올 개수

            // 경계값 처리 (범위를 벗어나면 극한값 부여)
            int nums1_left = (i == 0) ? INT_MIN : nums1[i - 1];
            int nums1_right = (i == m) ? INT_MAX : nums1[i];
            
            int nums2_left = (j == 0) ? INT_MIN : nums2[j - 1];
            int nums2_right = (j == n) ? INT_MAX : nums2[j];

            // 올바른 파티션을 찾은 경우
            if (nums1_left <= nums2_right && nums2_left <= nums1_right) {
                if ((m + n) % 2 == 1) {
                    return max(nums1_left, nums2_left);
                }
                return (double)(max(nums1_left, nums2_left) + min(nums1_right, nums2_right)) / 2.0;
            }
            // nums1의 왼쪽이 너무 크므로, i를 줄여야 함
            else if (nums1_left > nums2_right) {
                tail = i - 1;
            }
            // nums2의 왼쪽이 너무 크므로, i를 늘려야 함
            else {
                head = i + 1;
            }
        }
        return 0.0;
    }
};
