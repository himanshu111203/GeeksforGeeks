class Solution {
  public:
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
        // code here
        int n=adj.size();
        queue<int>q;
        vector<bool>vis(n,0);
        q.push(u);
        vis[u]=1;
        while(!q.empty()){
            int temp=q.front();
            q.pop();
            if(temp==v)
            return 1;
            for(int &v:adj[temp]){
                if(!vis[v]){
                    vis[v]=1;
                    q.push(v);
                }
            }
        }
        return 0;
    }
};
