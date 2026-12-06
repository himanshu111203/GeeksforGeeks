class Solution {
  public:
    int n;
    void solve(int i,vector<int>&temp,vector<int>ad[]){
        queue<int>q;
        vector<bool>vis(n,0);
        for(int v:ad[i]){
            q.push(v);
        }
        while(!q.empty()){
            int u=q.front();
            q.pop();
            if(vis[u])
            continue;
            vis[u]=1;
            temp.push_back(u);
            for(int v:ad[u]){
                q.push(v);
            }
        }
    }
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        n=adj.size();
        vector<int>ad[n];
        for(int u=0;u<n;u++){
            for(int v:adj[u])
            ad[v].push_back(u);
        }
        vector<vector<int>>ans;
        for(int u=0;u<n;u++){
            vector<int>temp;
            solve(u,temp,ad);
            sort(temp.begin(),temp.end());
            ans.push_back(temp);
        }
        return ans;
    }
};
