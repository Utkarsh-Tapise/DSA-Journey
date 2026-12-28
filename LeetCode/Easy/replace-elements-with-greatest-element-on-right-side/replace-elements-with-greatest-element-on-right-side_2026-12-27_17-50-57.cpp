class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int s = arr.size();
        int max = arr[s-1];
        arr[s-1] = -1;
        for(int i = s-2; i >=0 ; i--){
            if(arr[i] > max){
                swap(max,arr[i]);
            }
            else {
                arr[i] = max;
            }
        }
        return arr;
    }
};