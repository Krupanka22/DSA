class Solution {
public:


    string replaceDigits(string s) {
           
            int temp = 0 ;
            for(int i=0 ; i<s.size() ; i++){
                if(i%2==0){
                    temp = s[i];
                }
                else{

                    
                    temp+=(s[i]-'0') ;
                    s[i]=(char)temp ;
                }
            }

            return s ;
    }
};