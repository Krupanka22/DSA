class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map <char,int> mpp;

        for(int i=0 ; i<s.size() ; i++){
            mpp[s[i]]++;
        }

        int n= s.size() ;
        int count = 0 ;
        for(auto it : mpp){
            if(it.second%2==1){
                count++;
            }
        }
        if(count==0) return n;
        return  n-count+1;
    }
};