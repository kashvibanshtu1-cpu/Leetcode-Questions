class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cand1 = 0;
        int cand2 = 0;
        int freq1 = 0;
        int freq2 = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (freq1 > 0 && cand1 == nums[i]) {
                freq1++;
            } else if (freq2 > 0 && cand2 == nums[i]) {
                freq2++;
            } else if (freq1 == 0) {
                cand1 = nums[i];
                freq1++;
            } else if (freq2 == 0) {
                cand2 = nums[i];
                freq2++;
            } else {
                freq1--;
                freq2--;
            }
        }
        vector<int> ans;
        freq1 = 0;
        freq2 = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == cand1) {
                freq1++;
            } else if (nums[i] == cand2) {
                freq2++;
            }
        }
        if (freq1 > nums.size() / 3) {
            ans.push_back(cand1);
        }
        if (freq2 > nums.size() / 3) {
            ans.push_back(cand2);
        }
        return ans;
    }
};