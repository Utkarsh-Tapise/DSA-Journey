class Solution {
  public:
    int maxProfit(vector<int> &nums) {
        int maxprof = 0;
        int prof;
        int minpri = INT_MAX;
        for(int i = 0; i< nums.size(); i++){
            if(nums[i] < minpri) {
                minpri = nums[i];
                continue;
            }
            prof = nums[i] - minpri;
            if(prof > maxprof) maxprof = prof;
        }
        return maxprof;
        
    }
};