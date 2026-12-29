class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        int sum;
        int s = nums.size();
        for(int i = 0; i < s; i++){
            sum = nums[i];
            if (sum == k) count++;
            for(int j = i + 1; j < s; j++){
                sum += nums[j];
                if (sum == k) count++;
            }

        }
        return count;
    }
};