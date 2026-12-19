// Top Down (Time Limit Exceeded
class Solution {
  public:
    int ans=0;
    vector<vector<int>>dp;
    int solve(int n,int m,string &s1,string &s2){
        if(n==0 || m==0)
        return 0;
        if(dp[n][m]!=-1)
        return dp[n][m];
        int len=0;
        if(s1[n-1]==s2[m-1]){
            len=1+solve(n-1,m-1,s1,s2);
            ans=max(ans,len);
        }
        solve(n-1,m,s1,s2);
        solve(n,m-1,s1,s2);
        return dp[n][m]=len;
    }
    int longCommSubstr(string& s1, string& s2) {
        // code here
        int n=s1.size(),m=s2.size();
        dp.assign(n+1,vector<int>(m+1,-1));
        solve(n,m,s1,s2);
        return ans;
    }
};

// Bottom Up
class Solution {
  public:
    int longCommSubstr(string& s1, string& s2) {
        // code here
        int n=s1.size(),m=s2.size();
        int ans=0;
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s1[i-1]==s2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                    ans=max(ans,dp[i][j]);
                }
            }
        }
        return ans;
    }
};
