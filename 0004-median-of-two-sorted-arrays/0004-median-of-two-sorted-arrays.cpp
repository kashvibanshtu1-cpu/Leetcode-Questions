class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size())
    return findMedianSortedArrays(nums2, nums1);
        int m = nums1.size();
        int n = nums2.size();
        int start = 0;
        int end = m;
        int leftsize = (m + n + 1) / 2;
        while (start <= end) {
            int mid1 = start + (end - start) / 2;
            int mid2 = leftsize - mid1;

            int l1 = (mid1 == 0) ? INT_MIN : nums1[mid1 - 1];
            int l2 = (mid2 == 0) ? INT_MIN : nums2[mid2 - 1];
            int r1 = (mid1 == m) ? INT_MAX : nums1[mid1];
            int r2 = (mid2 == n) ? INT_MAX : nums2[mid2];

            if (l1 <= r2 && l2 <= r1) {
                if ((m + n) % 2 == 0) {
                    return ((double)max(l1, l2) + min(r1, r2)) / 2.0;
                }
                return (double)max(l1, l2);
            }
            if (l2 > r1) {
                start = mid1 + 1;
            } else {
                end = mid1 - 1;
            }
        }
        return -1;
    }
};