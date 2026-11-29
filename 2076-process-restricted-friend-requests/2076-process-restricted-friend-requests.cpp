class Solution {
public:
    int find(int x){
        if(parent[x]==x)return x ;
        return find(parent[x]);
    }
    vector<int>parent ;
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
     parent.resize(n);
     iota(parent.begin(),parent.end(),0);
     vector<bool>ans ;
     for( auto &req : requests){
        int u = req[0];
        int v = req[1];
        int pu = find(u);
        int pv = find(v);
        if(pu==pv){
            ans.push_back(true);
            continue ;
        }
        bool valid = true ;
        for( auto &r : restrictions){
            int px = find(r[0]);
            int py = find(r[1]);
            if((px == pu && py == pv)||(px == pv && py == pu)){
                valid = false ;
                break ;
            }
        }
        if(valid){
            parent[pu]=pv ;
        }
        ans.push_back(valid);
     }
     return ans ;
    }
};