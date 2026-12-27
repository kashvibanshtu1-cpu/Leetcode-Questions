class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int n = s.size();
        int low = 0;
        int Maxlen = 0;
        for (int high = 0; high < n; high++) {
            int len = high - low + 1;
            mp[s[high]]++;
            while (len > mp.size()) {
                if(low > n-1){
                    break ;
                }
                mp[s[low]]--;
                if (mp[s[low]] == 0) {
                    mp.erase(s[low]);
                }
                low++;
                len = high - low + 1;
                
            }
            Maxlen = max(Maxlen, len);
        }
        return Maxlen;
    }
};