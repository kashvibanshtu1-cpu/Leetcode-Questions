class Solution {
public:
    bool isValid(vector<int>& nums1, vector<int>& nums2) {
        for (int i = 0; i < 26; i++) {
            if (nums1[i] > nums2[i]) {
                return false;
            }
        }
        return true;
    }
    int numberOfSubstrings(string s) {
        int n = s.size();
        int count = 0;
        vector<int> nums1(26, 0); // need
        vector<int> nums2(26, 0); // have
        for (int i = 0; i < 3; i++) {
            nums1[i] = 1;
        }
        int low= 0;
        for (int high = 0; high < n; high++) {
            nums2[s[high] - 'a']++;
            while (isValid(nums1, nums2)) {
                count += n - high;
                nums2[s[low] - 'a']--;
                low++;
            }
        }
        return count;
    }
};