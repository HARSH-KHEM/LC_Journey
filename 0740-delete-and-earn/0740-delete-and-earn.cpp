class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi = *max_element(nums.begin(),nums.end());
        vector<int>pt(maxi+1,0);
        for(auto x : nums){
            pt[x]+=x;
        }
        int next1 = 0 , next2 = 0 ;
        for( int i = maxi ; i>=0 ; i--){
            int curr = max(pt[i]+next2 , next1);
            next2 = next1 ;
            next1 = curr ;
        }
        return next1 ;
    }
};