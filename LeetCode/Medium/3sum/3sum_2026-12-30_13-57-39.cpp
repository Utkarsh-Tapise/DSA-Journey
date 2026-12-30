class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int s = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < s; i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int j = i +1;
            int k = s - 1;
            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum == 0){
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while(nums[j] == nums[j-1] && j < k) j++;
                    while(nums[k] == nums[k+1] && k > j) k--;
                }
                if(sum < 0) j++;
                if(sum > 0) k--;
                
            }

        }
        return ans;
    }
};