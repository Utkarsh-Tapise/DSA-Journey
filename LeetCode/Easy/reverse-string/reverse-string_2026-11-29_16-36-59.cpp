class Solution {
public:
    void reverseString(vector<char>& s) {
        int size = s.size() - 1;
        char temp;
        for(int i = 0; i < s.size() / 2 ; i++){
            temp = s[i];
            s[i] = s[size - i];
            s[size - i] = temp;
        }
        for(int j = 0; j<= size; j++){
            cout<<s[j];
        }
    }
};