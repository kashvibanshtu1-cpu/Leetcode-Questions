class Solution {
public:
    bool isValid(vector<int>& nums, int k, int mid) {
        int child = 1;
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            if (sum > mid) {
                sum = nums[i];
                child++;
            }
        }
        return child > k ? false : true;
    }
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int start = *max_element(nums.begin(), nums.end());
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }
        int end = sum;
        int ans;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (isValid(nums, k, mid)) {
                ans = mid;
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }
};