class Solution {
public:
    int findMaximumPairs(const string &students) {
        int len;
        int count =0;
        len = students.length();
        for (int i = 0; i < len - 1; i++){
            if (students[i] == 'x' and students[i+1] == 'y' or students[i] == 'y' and students[i+1] == 'x'){
                count +=1;
                i +=1;
            }
        }
        return count;
            
    }
};