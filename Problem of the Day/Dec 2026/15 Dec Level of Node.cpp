class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        // code here
        queue<int>q;
        q.push(0);
        int level=0,n=adj.size();
        vector<bool>vis(n,0);
        vis[0]=1;
        while(!q.empty()){
            int n=q.size();
            while(n--){
                int u=q.front();
                q.pop();
                if(u==x)
                return level;
                for(int &v:adj[u]){
                    if(!vis[v]){
                        vis[v]=1;
                        q.push(v);
                    }
                }
            }
            level++;
        }
        return -1;
    }
};
