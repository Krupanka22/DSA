class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0 ;
        int count = 1 ;
        long long temp1 = nums[0] ;
        long long temp2 = 0 ;
        int ans = INT_MAX ;
        int index = 0 ;

        for(int i=0 ; i<nums.size() ; i++){
            sum+= nums[i];
        }

        while(count<=nums.size()){
            temp2 =(count==nums.size())? 0 : (sum - temp1)/(nums.size()-count) ;

            if(abs(temp1/count-temp2)< ans){
                ans = abs(temp1/count-temp2);
                index = count-1 ;
            }
            
            if(count != nums.size()){
                temp1 += nums[count];
            }
           count++;
            
        }

        return index ;
    }
};