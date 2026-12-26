class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        
        int v = graph.size() ;
        vector<int> color(v , 0);

        for(int i=0 ; i<v ; i++){

            if(color[i]!=0) continue;

            queue<int> q ;
            q.push(i);
            color[i]=1;
            
            while(!q.empty()){
                int node = q.front() ;
                q.pop() ;

                for(int adj : graph[node]){
                    if(color[adj]==0){
                        color[adj]= (color[node]==1) ? 2 : 1 ;
                        q.push(adj);
                    }
                    else if(color[adj]==color[node]){
                        return false;
                    }
                }

               


                
            }
        }

        return true ;
    }
};