class Solution {
  public:
    int v;
    bool issafe(int node,vector<vector<int>> &adj,vector<int>&color,int c){
        for(int neigh:adj[node]){
            if(color[neigh]==c)
            return 0;
        }
        return 1;
    }
    bool solve(int node,vector<vector<int>> &adj, int m,vector<int>&color){
        if(node==v)
        return 1;
        for(int c=1;c<=m;c++){
            if(issafe(node,adj,color,c)){
                color[node]=c;
                if(solve(node+1,adj,m,color))
                return 1;
                color[node]=0;
            }
        }
        return 0;
    }
    bool graphColoring(vector<vector<int>> &adj, int m) {
        // code here
        v=adj.size();
        vector<int>color(v,0);
        return solve(0,adj,m,color);
    }
};
