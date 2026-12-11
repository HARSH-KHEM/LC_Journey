class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length() , m = t.length() ;
        if(s.length()>t.length())return false ;
        vector<int>pre(n),suff(n) ;
        int j = 0 ;
        for( int i = 0 ; i<n ; i++){
           while(j<m && s[i]!=t[j])j++;
           pre[i]=j;
           j++;
        }
        j=m-1 ;
        for( int i = n-1 ; i>=0 ; i-- ){
            while(j>=0 && s[i]!=t[j])j--;
            suff[i] = j ;
            j-- ;
        }
        if(pre[n-1]<m || suff[0]>=0)return true ;
        for( int i = 0 ; i<n ; i++){
            int left = (i==0 ? -1 : pre[i-1]);
            int right = (i==n-1 ? m : suff[i+1]);
            if(right-left>1)return true ;
        }
        return false ;
    }
};