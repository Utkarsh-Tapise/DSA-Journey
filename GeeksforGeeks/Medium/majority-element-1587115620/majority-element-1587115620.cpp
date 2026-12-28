class Solution {
  public:
    int majorityElement(vector<int>& nums) {
        //trying moores voting algo
                int it = nums[0];
                int count = 1;
                for(int i : nums){
                    if (i == it) count++;
                    else count --;
                    if (count == 0){
                        it = i;
                        count++;
                    }
                }
                count = 0;
                for(int n : nums){
                    if(n == it) count++;
                }
                if (count > nums.size()/2) return it;
                return -1;
        
    }
};