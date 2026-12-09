class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        long long init = 0 ;
        long long sum = 0 ;
       
        int n = nums.size()-1 ;

        for(int i=0 ; i<nums.size() ; i++){
            init += nums[i]*i;
            sum += nums[i];
        }
        long long ans = init ;
        for(int i=n ; i>=0 ; i--){
            long long temp = init - (nums[i]*n) + sum - nums[i];

            ans = max(temp , ans);

            init = temp ;
        }
        return ans ;
    }
};