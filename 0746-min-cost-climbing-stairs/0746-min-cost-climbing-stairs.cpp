class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int next1 = 0 , next2 = 0 ;
        int n = cost.size() ;
        for( int i = 0 ; i<n ;i++){
            int curr = cost[i]+min(next1,next2);
            next2 = next1 ;
            next1 = curr ;
        }
        return min(next1,next2) ;
    }
};