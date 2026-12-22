class Solution {
public:
    void merge(vector<int>& nums, int start, int mid, int end) {
        int len1 = mid - start + 1;
        int len2 = end - mid;
        int* nums1 = new int[len1];
        int* nums2 = new int[len2];
        int k = start;
        for (int i = 0; i < len1; i++) {
            nums1[i] = nums[k++];
        }
         k = mid + 1;
        for (int i = 0; i < len2; i++) {
            nums2[i] = nums[k++];
        }
        int i = 0;
        int j = 0;
         k = start;
        while (i < len1 && j < len2) {
            if (nums1[i] <= nums2[j]) {
                nums[k++] = nums1[i++];
            } else {
                nums[k++] = nums2[j++];
            }
        }
        while (i < len1) {
            nums[k++] = nums1[i++];
        }
        while (j < len2) {
            nums[k++] = nums2[j++];
        }
        delete []nums1;
        delete []nums2;
    }
    void mergeSort(vector<int>& nums, int start, int end) {
        if (start >= end) {
            return;
        }
        int mid = start + (end - start) / 2;
        mergeSort(nums, start, mid);
        mergeSort(nums, mid + 1, end);
        merge(nums, start, mid, end);
        return;
    }
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        mergeSort(nums, 0, n - 1);
        return nums;
    }
};