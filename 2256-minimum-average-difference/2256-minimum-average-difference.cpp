class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size() ;
        int ans = 0 ;
        long long total = 0 ;
        long long pre = 0  , mini = LLONG_MAX ;
        for( auto x : nums){
            total+=x ;
        }
        for( int i = 0 ; i<n ; i++){
            pre+=nums[i];
            long long lavg = pre/(i+1);
            long long ravg = 0 ;
            if(i!=n-1){
                ravg = (total - pre)/(n-i-1);
            }
            long long diff = abs(lavg - ravg);
            if(diff<mini){
                mini = diff ;
                ans = i ;
            }
        }
        return ans ;
    }
};