class Solution {
  public:
    int maxSum(vector<int> &arr) {
        long long sum = 0;
        long long maxsum = 0;
        for(int i = 0; i < arr.size() - 1; i++){
            sum = arr[i] + arr[i + 1];
            if(sum > maxsum) maxsum = sum;
            
        }
        return maxsum;
    }
};