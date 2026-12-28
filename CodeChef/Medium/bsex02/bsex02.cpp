#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, n;
    cin>>t;
    while(t--){
        int blk;
        cin>>blk;
        int usd = 0;
        int lyr = 0;
        while (usd + lyr + 1 <= blk){
            lyr += 1;
            usd +=lyr;
        }
        cout<<lyr<<endl;
    }   
}