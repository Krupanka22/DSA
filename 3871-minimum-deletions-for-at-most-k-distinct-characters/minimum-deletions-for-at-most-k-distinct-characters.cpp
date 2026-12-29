class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char , int> mpp;

        for(int i=0 ; i<s.size() ; i++){
            mpp[s[i]] ++ ;
        }

        int n = mpp.size() ;
        
        int count = 0 ;
        for(int i = 0 ; i<n-k ; i++){
            int mi = INT_MAX ;
            char ch ;
            for(auto it : mpp){
                if(it.second<mi){
                    mi = it.second ;
                    ch = it.first ;
                }
            }

            count += mi ;
            mpp.erase(ch);

        }

        return count ;
    }
};