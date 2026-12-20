class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cand = nums[0];
        int frequency =0;
        for(int i=0;i<nums.size();i++){
            if(frequency == 0){
                cand = nums[i];
            }
            if(nums[i]== cand){
                frequency++;
            }else{
                frequency--;
            }
        }
        return cand ;
    }
};