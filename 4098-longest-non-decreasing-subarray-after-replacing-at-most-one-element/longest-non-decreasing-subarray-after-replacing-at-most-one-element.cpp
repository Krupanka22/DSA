class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int count = 1;           
        int prevCount = 0;       
        int bestWithChange = 1;  
        int ans = 1;

        for (int i = 1; i < n; i++) {
            int nextCount = 1;
            int nextBest = 2;  

            if (nums[i - 1] <= nums[i]) {
                nextCount = count + 1;
                nextBest = max(nextBest, bestWithChange + 1);
            }

            
            if (i >= 2 && nums[i - 2] <= nums[i]) {
                nextBest = max(nextBest, prevCount + 2);
            }

            ans = max({ans, nextBest, count + 1});

            prevCount = count;
            count = nextCount;
            bestWithChange = nextBest;
        }

        return ans;
    }
};