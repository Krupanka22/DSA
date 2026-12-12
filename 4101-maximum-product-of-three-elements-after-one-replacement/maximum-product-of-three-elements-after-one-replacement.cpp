class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0 ;
        int max2 = 0 ;

        for(int i=0; i<nums.size() ; i++){
            int temp = abs(nums[i]);

            if(temp > max1){
                max2 = max1;
                max1 = temp ;
            }
            else if(temp>max2){
                max2= temp;
            }
        }

        return 1LL * max1 * max2 * 100000 ;
    }
};