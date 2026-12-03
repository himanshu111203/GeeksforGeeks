class Solution {
  public:
    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int v=adj.size(),a=0;
        vector<int>indeg(v,0);
        for(int i=0;i<v;i++){
            for(int j:adj[i])
            indeg[j]++;
        }
        queue<int>q;
        for(int i=0;i<v;i++){
            if(indeg[i]==0)
            q.push(i);
        }
        while(!q.empty()){
            int u=q.front();
            q.pop();
            a++;
            for(int v:adj[u]){
                indeg[v]--;
                if(indeg[v]==0)
                q.push(v);
            }
        }
        return a!=v;
    }
};
