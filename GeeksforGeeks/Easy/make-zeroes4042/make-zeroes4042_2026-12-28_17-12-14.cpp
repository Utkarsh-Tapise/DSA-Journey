class Solution {
  public:
    void makeZeros(vector<vector<int>>& m) {
        vector<vector<int>> cp = m;
        int row = m.size();
        int colm = m[0].size();
        for(int i = 0; i< row; i++){
            for(int j = 0; j < colm; j++){
                if(cp[i][j] == 0){
                    if(i - 1 >=0) {
                        m[i][j] +=cp[i-1][j];
                        m[i-1][j] = 0;
                    }
                    if(i + 1 < row) {
                        m[i][j] +=cp[i+1][j];
                        m[i+1][j]= 0;
                    }
                    
                    if(j - 1 >=0){
                        m[i][j] +=cp[i][j-1];
                        m[i][j-1] = 0;
                    }
                    if(j + 1 < colm){
                        m[i][j] +=cp[i][j+1];
                        m[i][j+1] = 0;
                    }
                }
            }
        }
    }

};