class Solution {
  public:
    void mergeArrays(vector<int>& a, vector<int>& b) {
        int right = 0;
        int left = a.size() - 1;
        
        while(left >= 0 && right < b.size()){
            if(a[left] > b[right]){
                swap(a[left], b[right]);
                left--, right++;
            }
            else{
                break;
            }
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
    }
};