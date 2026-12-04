class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size() ;
        int l = 0 , h = n-1 ;
        while(l<=h){
            if(s[l]==s[h])return l ;
            l++;
            h--;
        }
        return -1 ;
    }
};