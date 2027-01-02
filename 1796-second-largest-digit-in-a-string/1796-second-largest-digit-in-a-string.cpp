class Solution {
public:
    int secondHighest(string s) {
        set<int>st ;
        for(auto c : s){
            int dig = c-'0';
            if(dig>=0 && dig<=9){
                st.insert(dig);
            }
        }
        if(st.size()<2)return -1 ;
       return *next(st.rbegin());
    }
};