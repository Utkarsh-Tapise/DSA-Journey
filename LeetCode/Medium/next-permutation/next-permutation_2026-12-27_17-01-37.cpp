class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ind = -1;
        int s = nums.size();
        for(int i = s-2; i >= 0; i--){
            if(nums[i] < nums[i+1]){
                ind = i;
                break;
            }
        }
        if(ind == -1){
            reverse(nums.begin(), nums.end());
            return;
        }
        int justbig = INT_MAX;
        int big;
        for(int i = ind ; i < s; i++)
        {
            if(nums[i] > nums[ind] && nums[i] < justbig){
                justbig = nums[i];
                big = i;
            }
        }
        swap(nums[ind], nums[big]);
        for(int i = ind + 1; i < s; i++){
            for(int j = i ; j < s; j++){
                if(nums[j]<nums[i]) swap(nums[j],nums[i]);
            }
        }
    }
};