class Solution {
  public:
    vector<int> nthRowOfPascalTriangle(int n) {
      vector<int> ans(n );
      ans[0] = 1;
      for (int i = 1; i < n; i++) {
        ans[i] = (1ll * ans[i - 1] * (n - i)) / i;
      }
      return ans;
    }
};