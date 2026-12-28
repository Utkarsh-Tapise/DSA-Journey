class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int, int> freq;
        int s = nums.size();
        for(int i = 0; i< s; i++){
            freq[nums[i]]++;
        }
        int maxelm = nums[1];
        int count = 0;
        for(auto n : freq){
            if(n.second > s/2) return n.first;
        }
        return -1;
    }
};