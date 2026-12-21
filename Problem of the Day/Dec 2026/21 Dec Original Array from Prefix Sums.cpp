class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int n=presum.size(),pre=presum[0];
        for(int i=1;i<n;i++){
            int x=presum[i];
            presum[i]-=pre;
            pre=x;
        }
        return presum;
    }
};
