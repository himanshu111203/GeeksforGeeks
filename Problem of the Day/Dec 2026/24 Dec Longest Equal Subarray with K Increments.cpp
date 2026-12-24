class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        // code here
        int n=arr.size(),l=0,r=0;
        deque<int>q={arr[0]};
        long long maxi=arr[0],sum=arr[0],ans=0;
        while(1){
            long long size=r-l+1;
            long long need=((size*maxi)-sum);
            if(need<=k){
                ans=max(ans,size);
                r++;
                if(r>=n)
                break;
                sum+=arr[r];
                while(!q.empty() && q.back()<arr[r])
                q.pop_back();
                q.push_back(arr[r]);
                maxi=q.front();
            }else{
                sum-=arr[l];
                if(arr[l]==q.front())
                q.pop_front();
                l++;
                maxi=q.front();
            }
        }
        return ans;
    }
};
