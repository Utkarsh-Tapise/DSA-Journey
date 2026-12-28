class Solution {
public:
    void rev(vector<int>& nums,int low,int high){
        int mid = (low + high) / 2;
        for(int i = low; i <= mid ; i++){
            swap(nums[i] , nums[high-(i - low)]);
        }
    }
        
    void rotate(vector<int>& nums, int k) {
        int s = nums.size();
        k = k % s;
        rev(nums,0,(s-k)-1);
        rev(nums,s-k,s-1);
        rev(nums,0,s-1);
    }
};