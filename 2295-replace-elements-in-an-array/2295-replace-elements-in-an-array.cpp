class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        for(auto &x : operations) {
            int first = x[0];
            int sec = x[1];
            int idx = mp[first];
            nums[idx] = sec;
            mp.erase(first);
            mp[sec] = idx;
        }
        return nums;
    }
};