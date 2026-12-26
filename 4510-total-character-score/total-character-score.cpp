class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size();
        int m = chars.size(); //limits size also same 
        int points = 0 ;

        for(int i=0 ; i<m ; i++){
            int count = 0 ;
            for(int j=0 ; j<n ; j++){

                if(count==limits[i]){
                        break;
                    }

                if(chars[i]==word[j]){
                    count++;
                }
            }
            points += count ; 
        }

        return points ;
    }
};