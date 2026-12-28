class Solution {
  public:
    int longestConsecutive(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int curr = -1;
        int count = 0;
        int maxcount = 0;
        for(int n : arr){
            if(curr == n) continue;
            
            if(curr != n - 1){
                curr = n;
                count = 1;
                maxcount = max(count, maxcount);
            }
            else {
                curr = n;
                count++;
                maxcount = max(count, maxcount);
            }
        }
        return maxcount;
    }
};