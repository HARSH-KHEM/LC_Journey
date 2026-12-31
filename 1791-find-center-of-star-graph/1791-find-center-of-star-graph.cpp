class Solution {
public:
    int findCenter(vector<vector<int>>& edge) {
        int a = edge[0][0];
        int b = edge[0][1];
        if(a==edge[1][0]||a==edge[1][1])return a ;
        return b ;
    }
};