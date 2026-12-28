class Solution {
public:
    void setZeroes(vector<vector<int>>& m) {
        int colm1 = 1;
        int row = m.size();
        int colm = m[0].size();
        for(int i = 0; i< row; i++){
            for(int j = 0; j < colm; j++){
                if(m[i][j] == 0){
                    m[i][0] = 0;
                    if(j == 0) {
                        colm1 = 0;
                    }
                    else{
                        m[0][j] = 0;
                    }
                }
            }
        }
        for(int i = row-1; i > 0; i--){
            for(int j = colm-1; j > 0; j--){
                if(m[i][0] == 0 or m[0][j] == 0) m[i][j] = 0;
            }
        }
        for(int j = colm - 1; j >= 0; j--){
            if(m[0][0] == 0) m[0][j] = 0;
        }
        for(int i = row - 1; i >= 0; i--){
            if(colm1 == 0) m[i][0] = 0;
        }
    }
};