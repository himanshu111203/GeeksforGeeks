class Solution {
  public:
    int dest;
    vector<int>dp;
    const int mod=1e9+7;
    long long dfs(int u,vector<vector<int>>&adj){
        if(u==dest)
        return 1;
        if(dp[u]!=-1)
        return dp[u];
        int ans=0;
        for(int v:adj[u])
        ans=(ans+dfs(v,adj))%mod;
        return dp[u]=ans;
    }
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // code here
        dest=v;
        dp.assign(adj.size(),-1);
        return dfs(u,adj);
    }
};
