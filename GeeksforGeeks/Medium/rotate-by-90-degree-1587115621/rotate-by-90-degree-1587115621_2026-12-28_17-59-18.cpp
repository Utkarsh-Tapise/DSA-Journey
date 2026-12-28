class Solution {
  public:
    void rotateMatrix(vector<vector<int>>& m) {
        
        int row = m.size();
        int colm = m[0].size();
        
        for(int i = 0; i < row;i++){
            reverse(m[i].begin(),m[i].end());
        }
    
        for(int i = 0; i < row; i++){
            for(int j = i+1; j<colm; j++){
                swap(m[i][j], m[j][i]);
            }
        }
        return ;
        
    }
};