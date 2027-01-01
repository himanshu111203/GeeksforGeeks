class Solution {
  public:
    int minDecreasingSub(vector<int> &arr) {
      // code here
      vector<int> tails;
      for (int x : arr) {
        // Find the smallest last element strictly greater than x
        auto it = upper_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) {
          tails.push_back(x); // no valid subsequence, start a new one
        } else {
          *it = x; // extend that subsequence with x
        }
      }
      return tails.size();
    }
};
