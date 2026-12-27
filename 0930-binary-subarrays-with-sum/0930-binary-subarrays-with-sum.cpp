class Solution {
public:
    int atmost(vector<int>& nums, int goal) {
        if (goal < 0)
            return 0;
        int n = nums.size();
        int low = 0;
        int count = 0;
        int sum = 0;
        for (int high = 0; high < n; high++) {
            sum += nums[high];
            while (sum > goal) {
                sum -= nums[low];
                low++;
            }
            count += high - low + 1;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmost(nums, goal) - atmost(nums, goal - 1);
    }
};