class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        long long sum = 0;
        int maxsum = INT_MIN;
        for(int n : nums){
            sum += n;
            if(sum > maxsum) maxsum = sum;
            if(sum < 0) sum = 0;
        }
        return maxsum;
    }
};