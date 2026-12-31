class Solution {
  public:
    int maxLength(vector<int>& arr) {
        int maxlen = 0;
        int sum = 0;
        unordered_map<int,int> sums;
        sums[0] = -1;
        for(int i = 0; i< arr.size(); i++){
            sum += arr[i];
            if(sums.find(sum) == sums.end()){
                sums[sum] = i;
            }
            else{
                maxlen = max(maxlen,i-sums[sum]);
            }
        }
        return maxlen;
        
        
        
    }
};