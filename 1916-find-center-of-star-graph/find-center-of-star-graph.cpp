class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> freq ;

        for(int i=0 ; i<edges.size() ; i++){
            for(int j=0 ; j<edges[i].size() ; j++){
                freq[edges[i][j]]++;
            }
        }

        int n = edges.size() ;

        for(auto it : freq){
            if(it.second==n){
                return it.first;
            }
        }

        return 0 ;
    }
};