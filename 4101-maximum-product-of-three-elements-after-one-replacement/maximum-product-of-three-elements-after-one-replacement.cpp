class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int n=nums.size();

        for(int i=0 ; i<n ; i++){
            if(nums[i]<0){
                nums[i]= abs(nums[i]);
            }
        }

        sort(nums.begin() , nums.end() , greater<int>());

         

        return 1LL * nums[0]*nums[1]*100000 ;
    }
};