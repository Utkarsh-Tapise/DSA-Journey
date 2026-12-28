class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        map<long long, long long> presum;
        long long sum = 0;
        long long diff = 0;
        long long n = arr.size();
        long long maxlen = 0;
        for(int i = 0; i<n ;i++){
            sum += arr[i];
            if(sum == k){
                maxlen= i+1;
            }
            long long rem = sum - k;
            if(presum.find(rem) != presum.end()){
                diff =  i - presum[rem];
                maxlen = max(diff, maxlen);
            }
            if (presum.find(sum) == presum.end()) {
                presum[sum] = i;
            }
        }
        return maxlen;
        
    }
};