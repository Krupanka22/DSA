class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n= words.size();

        int m = 0 ;
        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<words[i].size() ; j++){
                if(words[i][j]!=s[m]){
                    return false;
                }
                if(m==s.size()-1 && s[m]==words[i][j]){
                    if(words[i].size()-1==j) return true ;
                    return false;
                }

                m++;
                    
                }
            }

            return false;
        }
};