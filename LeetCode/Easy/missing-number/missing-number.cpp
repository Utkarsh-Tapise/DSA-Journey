class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int total = 0;
        int max = -1;;
        int s = nums.size();
        for(int i = 0; i<s;i++){
            total += nums[i];
            if(nums[i] > max){
                max = nums[i];
            }
        }
        return (max(max+1)/2) - total;
    }
};