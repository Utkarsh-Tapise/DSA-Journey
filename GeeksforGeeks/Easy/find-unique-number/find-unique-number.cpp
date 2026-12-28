class Solution {
  public:
    int findUnique(vector<int> &arr) {
        int sing = 0;
        for(int n: arr){
            sing ^= n; 
        }
        return sing;
    }
};