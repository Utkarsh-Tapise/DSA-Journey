class Solution {
public:
    bool check(vector<int>& nums) {
        int drop = 0;
        int s = size(nums);
        for(int i =0; i<s; i++){
            if(nums[i%s] > nums[(i+1)%s]) drop++;
        }
        if (drop <=1) return true;
        else return false;
    }
};