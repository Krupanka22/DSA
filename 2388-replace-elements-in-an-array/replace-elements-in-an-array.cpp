class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp ;
        int n= nums.size() ;
        int m= operations.size() ;

        for(int i=0 ; i<n ; i++){
            mpp[nums[i]] = i ;
        }

        for(auto it :operations){
            int curr = mpp[it[0]];
            int key = it[0];

            nums[mpp[it[0]]] = it[1];
            mpp[it[1]] = curr ;

            mpp.erase(key);
        
        }

        return nums ;
    }
};