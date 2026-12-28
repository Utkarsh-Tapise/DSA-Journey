class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int total = 0;
        int s = nums.size();
        for(int i = 0; i<s;i++){
            total += nums[i];
        }
        return (s*(s+1)/2) - total;
    }
};