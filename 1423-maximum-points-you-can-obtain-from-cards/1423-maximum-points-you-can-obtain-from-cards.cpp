class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }
        int maxsum = sum;
        if (n <= k)
            return sum;

        int high = k - 1;
        int last = n - 1;
        while (k--) {
            sum -= nums[high--];
            sum += nums[last--];
            maxsum = max(maxsum, sum);
        }
        return maxsum;
    }
};