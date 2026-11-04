class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for (int i = 0; i < stones.size(); i++) {
            pq.push(stones[i]);
        }
        int first, second;
        int ans = 0;
        while (pq.size() > 1) {
            first = pq.top();
            pq.pop();
            second = pq.top();
            pq.pop();

            if (first == second) {
                continue;
            } else {
                ans = abs(first - second);
                pq.push(ans);
            }
        }
        if (!pq.empty())
            return pq.top();
        return 0;
    }
};