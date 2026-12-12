class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        const long long r= 1e5 ;
        sort(nums.begin(),nums.end());
        int n = nums.size() ; 
        long long max1 = LLONG_MIN ;
        long long max2 = LLONG_MIN ;
        int j = 0 ;
        for(int i = 0 ; i<n ; i++){
            if(abs(nums[i])>max1){
                max1 = abs(nums[i]);
                j = i ;
            }
        }
        for( int i = 0 ; i<n ; i++){
            if(abs(nums[i])>max2 && abs(nums[i])<=max1 && i!=j)max2 = abs(nums[i]);
        }
        long long ans = max1 * max2 ;
        return ans * r ;
    }
};