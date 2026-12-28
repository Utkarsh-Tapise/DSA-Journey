class Solution {
  public:
    int binarySearch(vector<int>& arr, int k) {
        int s = arr.size();
        for(int i = 0; i<s; i++){
            if(arr[i] == k) return i;
        }
        return -1;
        
    }
};