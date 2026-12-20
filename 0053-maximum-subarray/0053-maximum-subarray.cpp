class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = nums[0];
        int Ans = nums[0];
        for (int i = 1; i < nums.size(); i++) {
           sum = max(nums[i], sum + nums[i]);
            Ans = max(Ans , sum);
        }
        return Ans ;
    }
};