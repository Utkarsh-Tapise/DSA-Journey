class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& range) {
        sort(range.begin(), range.end());
        vector<vector<int>> ans;
        int curr = 0;
        ans.push_back(range[0]);
        for(int i = 1; i < range.size(); i++){
            if(range[i][0] >= ans[curr][0] && range[i][0] <= ans[curr][1]){
                ans[curr][1] = max(range[i][1], ans[curr][1]);
            }
            else{
                ans.push_back(range[i]);
                curr++;
            }
        }
        return ans;
    }
};