class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int sing = 0;
        for(int n: nums){
            sing ^= n; 
        }
        return sing;
    }
};