class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> mp;
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (mp.find(nums[i]) != mp.end()) {
                ans.push_back(mp[nums[i]]);
                ans.push_back(i);
            }
            int diff = target - nums[i];
            mp[diff] = i;
        }
        return ans;
    }
};