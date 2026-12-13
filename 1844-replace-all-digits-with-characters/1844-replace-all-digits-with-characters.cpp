class Solution {
public:
    char shift(char a , int n){
           return a + n;
    }
    string replaceDigits(string s) {
        int n = s.size() ;
        for( int i = 0 ; i<n ; i++){
            if(i%2==0)continue ;
            char temp = shift(s[i-1],s[i]-'0') ;
            s[i] = temp ;
        }
        return s ;
    }
};