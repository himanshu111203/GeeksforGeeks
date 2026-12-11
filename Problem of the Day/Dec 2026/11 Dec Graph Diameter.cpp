class Solution {
  public:
    pair<int,int>bfs(int node,vector<vector<int>>&adj){
        int n=adj.size();
        int last=0,dist=0;
        vector<bool>vis(n,0);
        queue<pair<int,int>>q;
        q.push({node,0});
        vis[node]=1;
        while(!q.empty()){
            auto it=q.front();
            q.pop();
            int u=it.first,steps=it.second;
            last=u;
            dist=steps;
            for(int &v:adj[u]){
                if(!vis[v]){
                    vis[v]=1;
                    q.push({v,steps+1});
                }
            }
        }
        return {last,dist};
    }
    int diameter(vector<vector<int>>& adj) {
        // Code here
        int last=bfs(0,adj).first;
        return bfs(last,adj).second;
        
    }
};
