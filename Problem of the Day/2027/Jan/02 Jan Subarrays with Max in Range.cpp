class Solution {
public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        int cnt=0,maxi=INT_MIN,j=0,k=-1,n=arr.size();
        for(int i=0;i<n;i++){
            maxi=max(maxi,arr[i]);
            if(maxi>=l && maxi<=r){
                if(arr[i]>=l && arr[i]<=r){
                    k=i;
                    cnt++;
                    cnt+=(k-j);
                }
                else{
                    cnt+=(k-j);
                    cnt++;
                }
            }
            else if(maxi>r){
                maxi=INT_MIN;
                j=i+1;
                k=-1;
                continue;
            }
        }
        return cnt;
    }
};
