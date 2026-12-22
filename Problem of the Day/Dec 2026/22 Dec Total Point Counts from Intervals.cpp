class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here
        vector<int>ans(n,0);
        for(auto &i:intervals){
            int l=i[0],r=i[1],c=i[2];
            ans[l]+=c;
            if(r+1<n)
            ans[r+1]-=c;
        }
        for(int i=1;i<n;i++)
        ans[i]+=ans[i-1];
        return ans;
    }
};
