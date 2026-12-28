class Solution {
  public:
    int longestConsecutive(vector<int>& arr) {
        unordered_set<int> s;
        int maxcount = 0;
        int count = 0;
        for(int n : arr){
            s.insert(n);
        }
        for(int n : s){
            if(s.find(n-1) != s.end()){
                count = 0;
                continue;
            }
            else{
                count = 0;
                int i = 0;
                while(s.find(n+i) != s.end()){
                    count++;
                    maxcount = max(count, maxcount);
                    i++;
                }
            }
        }
        return maxcount;
    }
};