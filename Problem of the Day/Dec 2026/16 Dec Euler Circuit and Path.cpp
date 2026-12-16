class Solution {
public:
    void dfs(int node,vector<vector<int>>&adj,vector<bool>&visited)
    {
        visited[node]=1;
        for(int j=0;j<adj[node].size();j++)
        {
            if(!visited[adj[node][j]])
            dfs(adj[node][j],adj,visited);
        }
    }
	int isEulerCircuit(vector<vector<int>>&adj){

	    //Euler circuit
	    //Calculate the degree of each node
	    //all node should have even degrees
	    //all non zero degree node should be connected

	    //Euler path
	    //Calculate the degree of each node
	    //zero or two node can have odd degree and remaining have even degress
	    //all non zero degree node should be connected
	    int V=adj.size();
	    vector<int>deg(V,0);
	    int odd_deg=0;
	    for(int i=0;i<V;i++)
	    {
	        deg[i]=adj[i].size();
	        if(deg[i]%2)
	        odd_deg++;
	    }
	    if(odd_deg!=2 && odd_deg!=0)
	    return 0;
	    vector<bool>visited(V,0);
	    for(int i=0;i<V;i++)
	    {
	        if(deg[i])
	        {
	            dfs(i,adj,visited);
	            break;
	        }
	    }
	    //if non degree node is still not visited, return 0
	    //degree zero h,ignore it
	    for(int i=0;i<V;i++)
	    {
	        if(deg[i] && !visited[i])
	        return 0;
	    }
	    // EC:2
	    // EP:1
	    if(odd_deg==0)
	    return 2;
	    else
	    return 1;
	}
};
