class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int> s ;
        int n=order.size();
        int m= friends.size();

        for(int i=0 ; i<m ; i++){
            s.insert(friends[i]);
        }

        int j=0 ;

        for(int i=0 ; i<n ; i++){
            if(s.count(order[i])){
                friends[j]=order[i];
                j++;
            }
        }

        return friends;
    }
};