class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        int maxLen =0;
        for(int val : st){
            if(st.count(val-1)== 0){
                int len = 1;
                while(st.count(val+1)){
                    len++;
                    val++;
                }
                maxLen = max(len , maxLen);
            }
        }
        return maxLen ;
    }
};