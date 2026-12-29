class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& m) {
        vector<int> ans;
        int row = m.size();
        int colm = m[0].size();
        int top = 0, bot = row - 1;
        int left = 0, right = colm - 1;

        while(top <= bot && left <= right){
            for(int i = left ; i <= right; i++){
                ans.push_back(m[top][i]);
            }
            top++;
            if(top > bot) break;

            for(int i = top; i <= bot ; i++){
                ans.push_back(m[i][right]);
            }
            right--;
            if(left > right) break;

            for(int i = right; i >= left; i--){
                ans.push_back(m[bot][i]);
            }
            bot--;
            if(top > bot) break;

            for(int i = bot; i >= top; i--){
                ans.push_back(m[i][left]);
            }
            left++;
            if(left > right) break;
            
        }
        return ans;
    }
};