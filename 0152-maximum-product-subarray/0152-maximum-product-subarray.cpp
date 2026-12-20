class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxprod = 1;
        int minprod = 1;
        int ans = nums[0];
        for (int i = 0; i < nums.size(); i++) {
            int v1 = nums[i];
            int v2 = minprod * nums[i];
            int v3 = maxprod * nums[i];
            minprod = min({v1, v2,v3});
            maxprod = max({v1, v2,v3});
            ans = max(ans, max(minprod, maxprod));
        }
        return ans;
    }
};