class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        unordered_map<int,int> mp;
        mp[0] = 1;
        int xr = 0;
        int count = 0;
        for(int i = 0; i < arr.size(); i++){
            xr = xr^arr[i];
            if(mp.find(xr^k) == mp.end()){
                mp[xr]++;
            }
            else{
                count+=mp[xr^k];
                mp[xr]++;
            }
        }
        return count;
        
    }
};