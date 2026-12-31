class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;

        for(int i=0 ; i<stones.size() ; i++){
            pq.push(stones[i]);
        }

        while(pq.size() > 1){
            int a = pq.top();
            pq.pop();
            int b = pq.top() ;
            pq.pop() ;

            if(a==b){
                continue;
            }
            
            int temp = abs(a-b);

            pq.push(temp);
        }

        if(pq.empty()){
           return 0;
        }

        return pq.top() ;
    }
};