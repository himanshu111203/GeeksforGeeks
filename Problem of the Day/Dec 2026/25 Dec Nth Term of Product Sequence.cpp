class Solution {
  public:
    static const long long mod=1e9+7;
    long long power(long long a,long b){
        long long res=1;
        while(b>0){
            if(b & 1)
            res=(res*a)%mod;
            a=a*a%mod;
            b>>=1;
        }
        return res;
    }
    int findNthTerm(int n, vector<int>& arr) {
        // code here
        int k=arr.size();
        long long pro=1;
        for(int i=0;i<k;i++)
        pro=(pro*arr[i])%mod;
        arr.push_back(pro);
        int index=0;
        for(int i=k+1;i<=n;i++){
            long long val=pro*pro%mod;
            val=(val*power(arr[index],mod-2))%mod;
            arr.push_back(val);
            pro=val;
            index++;
        }
        return arr.back();
    }
};
