class Solution {
public:
    string largestOddNumber(string num) {
        int s = num.length();
        for(int i = s -1; i >=0; i--){
            if(num[i] % 2 != 0){
                return num;
            }
            else{
                num.pop_back();
            }
        }
        return num;
    }
};