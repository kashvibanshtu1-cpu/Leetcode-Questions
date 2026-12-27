class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int maxfreq = 0;
        unordered_map<char, int> mp;
        int low = 0;
        int ans = 0;
        for (int high = 0; high < n; high++) {
            int len = high - low + 1;
            mp[s[high]]++;
            maxfreq = max(maxfreq, mp[s[high]]);
            while (k < (len - maxfreq)) {
                mp[s[low]]--;
                low++;
                len = high - low + 1;
            }
            ans = max(len, ans);
        }
        return ans;
    }
};