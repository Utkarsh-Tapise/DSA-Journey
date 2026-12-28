int longestSubarrayWithSumK(vector<int> a, long long k) {
    long long count= 1;
    long long max = 1;
    long long s = a.size();
    long long add = 0;
    for(int i =0 ; i< s; i++){
        add = a[i];
        for(int j = i + 1; j < s && add + a[j] <= k; j++){
            add += a[j];
            count ++;
            if (add == k){
                if(count > max) max = count;
            }
        }
        count = 1;
    }
    return max;
}