class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(n+1);
        for(auto vec:trust){
            auto u=vec[0];
            auto v=vec[1];
            adj[v].push_back(u);
        }

        int twn=-1;
        for(int i=1;i<=n;i++){
            if(adj[i].size()==n-1)twn=i;
        }

        for(int i=1;i<=n;i++){
            for(int x:adj[i]){
                if(x==twn)return -1;
            }
        }
        return twn;
    }
};