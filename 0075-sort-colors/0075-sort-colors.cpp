class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int low =0;
        int high = n-1 ;
        int curr =0 ;
        while(curr <= high){
            while(curr <= high && nums[curr]== 2){
                swap(nums[curr],nums[high]);
                high -- ;
            }
            if(nums[curr]== 0){
                swap(nums[curr],nums[low]);
                low++;
            }
            curr++;
        }
    
    }
};