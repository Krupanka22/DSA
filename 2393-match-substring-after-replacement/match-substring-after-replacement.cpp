class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

         unordered_map<char, unordered_set<char>> mpp;

        for(auto it : mappings){
            mpp[it[0]].insert(it[1]);
        }

       
        for(int i=0 ; i<s.size() ; i++){

            for(int j=0 ; j<sub.size() ; j++){

            if(s[i+j]==sub[j] || mpp[sub[j]].count(s[i+j])){

                if(j==sub.size()-1){
                    return true ;
                }
            }
            else{
                break ;
            }
            
         }
    }

        return false ;
    }
};