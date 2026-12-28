class Solution {
public:
    int reverse(int x) {
        int num, dir = 1;
        long long rev = 0;
        long long n = x ;
        if ( n < 0){
            dir = -1;
            n = 0 - n;
        }
        while(n > 0){
            num = n % 10;
            n = n/10;
            rev = rev*10 + num;
        }
        if (rev > INT_MAX || rev < INT_MIN) {
            return 0;
        }
        if ( dir == -1){
            return 0 - rev;
        }
        else{
            return rev;
        }
    }
};