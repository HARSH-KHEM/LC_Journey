class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        for(auto c : words){
            temp+=c;
            if(temp==s)return true ;
        }
        return false ;
    }
};