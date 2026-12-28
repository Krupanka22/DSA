class Solution {
public:

    void Row_switch(vector<vector<int>>& grid , int i , int j){
        int n = grid.size();
        int m = grid[0].size() ;


        for( j ; j<m ; j++){
                if(grid[i][j]==0){
                    grid[i][j]=1;
                }
                else{
                    grid[i][j]=0;
                }
        }
    }

     void Col_switch(vector<vector<int>>& grid , int i , int j){
        int n = grid.size();
        int m = grid[0].size() ;


        for( i ; i<n ; i++){
                if(grid[i][j]==0){
                    grid[i][j]=1;
                }
                else{
                    grid[i][j]=0;
                }
        }
    }

    int matrixScore(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size() ;

        
        for(int i=0 ; i<n ; i++){
            if(grid[i][0]==0){
                Row_switch(grid , i , 0);
            }
        }

        for(int j=1 ; j<m; j++){
            int count0 = 0 ;
            int count1 = 0 ;
            
            for(int i=0 ; i<n ; i++ ){
                    if(grid[i][j]==0){
                        count0++;
                    }
                    else count1++;
            }

            if(count0>count1){
                Col_switch(grid , 0 , j);
            }

        
        
    }
        int ans =0 ;
        for(int i=0 ; i<n; i++){
            for(int j=m-1 ; j>=0 ; j--){
                   ans+=grid[i][j] * pow(2, m-j-1);
            }
        }

        return ans ;
    
    
    
    }
};