class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int count = 0;
        vector<int> freq(3, 0);
        int low = 0;
        for (int high = 0; high < n; high++) {
            freq[s[high] - 'a']++;
            while (freq[0] > 0 && freq[1] > 0 && freq[2] > 0) {
                count += n - high;
                freq[s[low] - 'a']--;
                low++;
            }
        }
        return count;
    }
};