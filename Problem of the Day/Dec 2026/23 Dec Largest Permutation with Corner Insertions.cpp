class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        deque<int>q;
        q.push_front(arr[0]);
        int n=arr.size();
        for(int i=1;i<n;i++){
            if(arr[i]>=q.front())
            q.push_front(arr[i]);
            else
            q.push_back(arr[i]);
        }
        for(int i=0;i<n;i++){
            arr[i]=q.front();
            q.pop_front();
        }
        return arr;
    }
};
