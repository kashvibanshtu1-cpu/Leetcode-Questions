class Solution {
public:
    bool canEat(vector<int>& piles, int h, int mid) {
        long long count = 0;
        for (int i = 0; i < piles.size(); i++) {
            if (piles[i] % mid == 0) {
                count += piles[i] / mid;
            } else {
                count += piles[i] / mid;
                count++;
            }
        }
        return count <= h ? true : false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int start = 1;
        int end = *max_element(piles.begin(), piles.end());
        int ans =0;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (canEat(piles, h, mid)) {
                end = mid - 1;
                ans = mid;
            } else {
                start = mid + 1;
            }
        }
        return ans;
    }
};