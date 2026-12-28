class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        vector<int> leaders(0);
        int max = -1;
        for(int i = arr.size() - 1; i >= 0; i--){
            if(arr[i] >= max){
                leaders.push_back(arr[i]);
                max = arr[i];
            }
        }
        reverse(leaders.begin(), leaders.end());
        return leaders;
        
    }
};