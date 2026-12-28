class Solution {
  public:
    void rearrange(vector<int> &nums) {
        vector<int> pos;
        vector<int> neg;
        for(int n: nums){
            if(n >= 0) pos.push_back(n);
            else neg.push_back(n);
        }
        if(pos.size() > neg.size()){
            for(int i = 0; i<neg.size(); i++){
                nums[2*i] = pos[i];
                nums[2*i + 1] = neg[i];
            }
            int index = 2* neg.size();
            for(int i = neg.size(); i< pos.size(); i++){
                nums[index] = pos[i];
                index++;
            }
        }
        else{
            for(int i = 0; i<pos.size(); i++){
                nums[2*i] = pos[i];
                nums[2*i + 1] = neg[i];
            }
            int index = 2* pos.size();
            for(int i = pos.size(); i< neg.size(); i++){
                nums[index] = neg[i];
                index++;
            }
        }
    }
};