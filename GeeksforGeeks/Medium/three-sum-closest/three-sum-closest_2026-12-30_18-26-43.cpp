class Solution {
  public:
    int closest3Sum(vector<int> &nums, int target) {
        int s = nums.size();
        int ans;
        int smdiff = INT_MAX;
        int diff;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < s; i++){
            int j = i + 1;
            int k = s - 1;
            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];
                
                if(sum == target) return sum;
                
                diff = abs(sum - target);
                
                if(smdiff > diff || (smdiff == diff && sum > ans)){
                    smdiff = diff;
                    ans = sum;
                }
                
                if(sum < target) j++;
                else if(sum > target) k--;
            }
        }
        return ans;
    }
};