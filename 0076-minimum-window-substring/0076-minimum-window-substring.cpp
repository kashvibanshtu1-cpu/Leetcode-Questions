class Solution {
public:
    bool isSame(vector<int>& nums1, vector<int>& nums2) {
        for (int i = 0; i < 128; i++) {
            if (nums1[i] > nums2[i])
                return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        vector<int> nums1(128, 0); // t
        vector<int> nums2(128, 0); // s
        for (int i = 0; i < t.size(); i++) {
            nums1[t[i]]++;
        }
        int F_index;
        int L_index;
        int low = 0;
        int minlen = INT_MAX;
        for (int high = 0; high < s.size(); high++) {
            nums2[s[high]]++;
            while (isSame(nums1, nums2)) {
                int len = high - low + 1;
                if (len < minlen) {
                    F_index = low;
                    L_index = high;
                    minlen = len;
                }
                nums2[s[low]]--;
                low++;
            }
        }
        if (minlen == INT_MAX)
            return "";
        return s.substr(F_index, L_index - F_index + 1);
    }
};