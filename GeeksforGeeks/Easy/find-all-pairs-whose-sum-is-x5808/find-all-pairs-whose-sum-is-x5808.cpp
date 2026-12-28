class Solution {
  public:
    vector<vector<int>> allPairs(int target, vector<int> &arr1, vector<int> &arr2) {
        unordered_map<int , int> seen;
        int size1 = arr1.size();
        int size2 = arr2.size();
        vector<vector<int>> ans;
        
        sort(arr1.begin(), arr1.end());
        for(int i = 0; i < size2; i++){
            seen[arr2[i]]++;
        }
        for(int i = 0; i < size1; i++) {
                    int complement = target - arr1[i];

                    if(seen[complement] > 0) {
                        for(int j = 0; j < seen[complement]; j++) {
                            ans.push_back({arr1[i], complement});
                        }
                    }
                }
        return ans;
        
    }
};