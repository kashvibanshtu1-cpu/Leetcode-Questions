class Solution {
public:
    void comb(vector<int>& nums, int tar, vector<vector<int>>& ans,
              vector<int>& temp, int sum, int i) {
        if (i == nums.size()) {
            if (sum == tar) {
                ans.push_back(temp);
            }
            return;
        }
        // take
        if (sum + nums[i] <= tar) {
            temp.push_back(nums[i]);
            comb(nums, tar, ans, temp, sum + nums[i], i);
            temp.pop_back();
        }
        // skip 
        comb(nums, tar, ans, temp, sum, i + 1);

        return;
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int tar) {
        vector<vector<int>> ans;
        vector<int> temp;
        comb(nums, tar, ans, temp, 0, 0);
        return ans;
    }
};