class Solution {
public:
    int mySqrt(int x) {
        int start =1 ;
        int end = x ;
        while(start<= end){
            int mid = start+(end-start)/2 ;
            long long  prod = 1LL * mid * mid ;
            if( prod == x ){
                return mid ;
            }else if (prod < x){
                start = mid +1 ;
            }else {
                end = mid-1 ;
            }
        }
        return end ;
    }
};