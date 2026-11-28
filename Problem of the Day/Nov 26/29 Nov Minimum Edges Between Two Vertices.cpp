class Solution {
  public:
    int minEdges(vector<vector<int>>& adj, int u, int v) {
        // code here
        int n=adj.size(),edges=0;
        vector<bool>vis(n,0);
        queue<int>q;
        q.push(u);
        vis[u]=1;
        while(!q.empty()){
            int m=q.size();
            while(m--){
                int temp=q.front();
                q.pop();
                if(temp==v)
                return edges;
                for(int &a:adj[temp]){
                    if(!vis[a]){
                        vis[a]=1;
                        q.push(a);
                    }
                }
            }
            edges++;
        }
        return -1;
    }
};
