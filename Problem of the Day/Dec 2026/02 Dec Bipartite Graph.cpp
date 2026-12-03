class Solution {
  public:
    bool solve(int u,vector<vector<int>>&adj,vector<int>&color,int c){
        color[u]=c;
        for(int v:adj[u]){
            if(color[v]==color[u])
            return 0;
            if(color[v]==-1 && !solve(v,adj,color,1-c))
            return 0;
        }
        return 1;
    }
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int v=adj.size();
        vector<int>color(v,-1);
        for(int i=0;i<v;i++){
            if(color[i]==-1){
                if(!solve(i,adj,color,0))
                return 0;
            }
        }
        return 1;
    }
};
