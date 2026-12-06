class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        // code here
        vector<pair<int,int>>adj[V];
        for(auto &e:edges)
        adj[e[0]].push_back({e[1],e[2]});
        vector<int>dist(V,INT_MAX);
        dist[src]=0;
        queue<pair<int,int>>q;
        q.push({src,0});
        while(!q.empty() && k>=0){
            int n=q.size();
            vector<int>temp=dist;
            while(n--){
                int u=q.front().first;
                int cost=q.front().second;
                q.pop();
                for(auto &a:adj[u]){
                    int v=a.first,c=a.second;
                    if(temp[v]>cost+c){
                        temp[v]=cost+c;
                        q.push({v,temp[v]});
                    }
                }
            }
            dist=temp;
            k--;
        }
        return (dist[dst]==INT_MAX)?-1:dist[dst];
    }
};
