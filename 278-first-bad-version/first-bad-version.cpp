// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        
        int left = 1 ;
        int right = n ;
        int temp  ; 

        while(left<= right){
           int mid = left + (right - left) / 2;
           
            if(!isBadVersion(mid)){
                left = mid+1 ;
            }
            else{
                temp = mid ;
                right = mid-1 ;
            }
        }

        return temp ;
    }
};