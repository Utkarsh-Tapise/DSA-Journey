class Solution {
public:
    bool isPalindrome(int x) {
        int num;
        int og = x;
        long long rev = 0;
        while(x > 0){
            num = x % 10;
            x = x/10;
            rev = rev*10 + num;
        }
        if (rev == og){
            return 1;
        }
        else {
            return 0;
        }
    }
};