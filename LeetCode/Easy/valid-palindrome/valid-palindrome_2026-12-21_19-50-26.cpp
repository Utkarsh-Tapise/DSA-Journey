class Solution {
public:
    bool isPalindrome(string s) {
        string c = "";
        for (char ch : s) {
            if (isalnum(ch)) {
                c += tolower(ch);
            }
        }
        int n = size(c);
        for (int i = 0; i < n/2; i++){
            if(c[i] != c[n-i-1]){
                return false;
            }
        }
        return true;

    }
};