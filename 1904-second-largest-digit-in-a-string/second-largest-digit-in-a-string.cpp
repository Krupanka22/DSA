class Solution {
public:
    int secondHighest(string s) {

        priority_queue<int> pq ;

        for(int i=0 ; i<s.size() ; i++){
            if(isalpha(s[i])){
                continue;
            }
            int temp = s[i]-'0';
            pq.push(temp);
        }

        int first =-1 ;
        int ans = -1 ;

        while(!pq.empty()){
            int temp = pq.top() ;
            pq.pop();

            if(first==-1){
                first = temp ;
                continue;
            }

            if(temp < first){
                ans = temp ;
                break ;
            }


        }

        return ans ;
    }
};