class Solution {
  public:
    int divisibleByDigits(string& s) {
        unordered_map<char, bool> dev;
        int count = 0;
        int rem = 0;
        for(int i = 0; i < s.length(); i++){
            if(s[i] == '0') continue;
            rem = 0;
            if(dev.find(s[i]) == dev.end()){
                for(int j = 0; j < s.length(); j++){
                    rem = (rem*10 + (s[j] - '0')) % (s[i] - '0');
                }
                if(rem == 0){
                    dev[s[i]] = true;
                    count++;
                }
                else dev[s[i]] = false;
            }
            else{
                if(dev[s[i]]) count++;
            }
            
        }
        return count;
        
    }
};