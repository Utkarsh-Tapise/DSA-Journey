class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int s = nums.size();
        k = k%s;
        vector<int> temp(k);
        int diff = s - k;

        for(int i = 0; i < k; i++){
            temp[i] = nums[diff+i];
}
        for(int i = diff - 1;i >= 0; i--){
            nums[i+k] = nums[i];
        }
        for(int i =0;i < k; i++){
            nums[i] = temp[i];
        }
    }
};