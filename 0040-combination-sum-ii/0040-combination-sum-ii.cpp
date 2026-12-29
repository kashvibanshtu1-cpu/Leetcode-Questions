class Solution {
public:
    void combinations(vector<int>& nums, int tar, vector<vector<int>>& ans,
                      vector<int>& temp, int sum, int i) {
        if (sum == tar) {
            ans.push_back(temp);
            return;
        }

        if (i == nums.size()) {
            return;
        }
        // take
        if (sum + nums[i] <= tar) {
            temp.push_back(nums[i]);
            combinations(nums, tar, ans, temp, sum + nums[i], i + 1);
            temp.pop_back();
        }
        while (i +1< nums.size() && nums[i] == nums[i + 1]) {
            i++;
        }
        // skip
        combinations(nums, tar, ans, temp, sum, i + 1);

        return;
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int tar) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> temp;
        combinations(nums, tar, ans, temp, 0, 0);
        return ans;
    }
};