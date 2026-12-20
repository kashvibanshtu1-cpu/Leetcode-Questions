class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        // if (nums.size() % 2 == 0) {
        //     return nums[(n / 2) + 1];
        // }
        return nums[n / 2];
    }
};