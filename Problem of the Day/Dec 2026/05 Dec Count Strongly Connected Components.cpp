class Solution {
  public:
    void dfs(int node,vector<vector<int>>&adj,vector<bool>&visited,stack<int>&s){
        visited[node]=1;
        for(int i=0;i<adj[node].size();i++){
            int v=adj[node][i];
            if(!visited[v])
            dfs(v,adj,visited,s);
        }
        s.push(node);
    }
    void revdfs(int node,vector<int>revadj[],vector<bool>&visited){
        visited[node]=1;
        for(int i=0;i<revadj[node].size();i++){
            int v=revadj[node][i];
            if(!visited[v])
            revdfs(v,revadj,visited);
        }
    }
    int countSCC(vector<vector<int>>& adj) {
        // code here
        int V=adj.size();
        vector<int>revadj[V];
        for(int i=0;i<V;i++){
            for(int j:adj[i])
            revadj[j].push_back(i);
        }
        stack<int>s;
        vector<bool>visited(V,0);
        for(int i=0;i<V;i++){
            if(!visited[i])
            dfs(i,adj,visited,s);
        }
        visited=vector<bool>(V,0);
        int count=0;
        while(!s.empty()){
            int node=s.top();
            s.pop();
            if(!visited[node]){
                count++;
                revdfs(node,revadj,visited);
            }
        }
        return count;
    }
};
