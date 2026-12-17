class Solution {
  public:
    bool isTree(int V, vector<vector<int>> &edges) {
        // code here
        vector<int>adj[V];
        for(auto &e:edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<bool>vis(V,0);
        vector<int>parent(V,-1);
        queue<int>q;
        q.push(0);
        vis[0]=1;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            for(auto v:adj[u]){
                if(vis[v] && v!=parent[u])
                return 0;
                else if(!vis[v]){
                    vis[v]=1;
                    parent[v]=u;
                    q.push(v);
                }
            }
        }
        for(int i=0;i<V;i++){
            if(!vis[i])
            return 0;
        }
        return 1;
    }
};
