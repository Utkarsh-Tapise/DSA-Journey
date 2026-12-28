class Solution {
public:
    void sortColors(vector<int>& nums) {
        for(int i = 0; i< nums.size(); i++){
            int sm = nums[i];
            int smind = i;
            for(int j = i+1; j< nums.size(); j++){
                if(nums[j]< sm){
                    sm = nums[j];
                    smind = j;
                }
            }
            if (i != smind) swap(nums[i], nums[smind]);
        }
    }
};