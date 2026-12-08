// Kruskal's Algorithm
class Solution {
  public:
    typedef pair<int,pair<int,int>>p;
    vector<int>parent,rank;
    int find(int x){
        if(parent[x]==x)
        return x;
        return parent[x]=find(parent[x]);
    }
    void unionbyrank(int u,int v){
        int pu=find(u),pv=find(v);
        if(rank[pu]>rank[pv])
        parent[pv]=pu;
        else if(rank[pu]<rank[pv])
        parent[pu]=pv;
        else{
            parent[pv]=pu;
            rank[pu]++;
        }
    }
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int n=adj.size();
        parent.resize(n);
        rank.assign(n,0);
        for(int i=0;i<n;i++)
        parent[i]=i;
        priority_queue<p,vector<p>,greater<p>>q;
        for(int i=0;i<n;i++){
            for(auto &a:adj[i])
            q.push({a[1],{i,a[0]}});
        }
        int edges=0,ans=0;
        while(edges<n-1){
            int c=q.top().first;
            int u=q.top().second.first,v=q.top().second.second;
            q.pop();
            if(find(u)!=find(v)){
                ans+=c;
                unionbyrank(u,v);
                edges++;
            }
        }
        return ans;
    }
};


//Prim’s Algorithm
class Solution {
  public:
    typedef pair<int,pair<int,int>>p;
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int n=adj.size();
        vector<bool>vis(n,0);
        vis[0]=1;
        priority_queue<p,vector<p>,greater<p>>q;
        for(auto &a:adj[0])
        q.push({a[1],{0,a[0]}});
        int ans=0;
        while(!q.empty()){
            int c=q.top().first;
            int u=q.top().second.first,v=q.top().second.second;
            q.pop();
            if(vis[v])
            continue;
            vis[v]=1;
            ans+=c;
            for(auto &a:adj[v])
            q.push({a[1],{v,a[0]}});
        }
        
        return ans;
    }
};

