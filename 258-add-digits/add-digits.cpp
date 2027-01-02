class Solution {
public:

    void converter(int &num , int&ans){
         while(num>0){
            int digits = num%10;
            ans += digits ;
            num/=10 ;
        }

    }
    int addDigits(int num) {
        int ans = 0 ;
        

        while(num > 9){
            ans= 0 ;
            converter(num , ans);
            num = ans ;
        }

        return num ;
    }

};