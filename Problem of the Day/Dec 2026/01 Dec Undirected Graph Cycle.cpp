class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int V=adj.size();
        vector<bool>visited(V,0);
        for(int i=0;i<V;i++){
            if(!visited[i]){
                queue<pair<int,int>>q;
                q.push({i,-1});
                visited[i]=0;
                while(!q.empty()){
                    int u=q.front().first;
                    int par=q.front().second;
                    q.pop();
                    for(int v:adj[u]){
                        if(v==par)
                        continue;
                        if(visited[v])
                        return 1;
                        else{
                            visited[v]=1;
                            q.push({v,u});
                        }
                    }
                }
            }
        }
        return 0;
    }
};
