#include <bits/stdc++.h>
using namespace std;

int main() {
	int t , n ,k;

	
    cin>>t;
    while(t--){
        cin>>n;
        vector<int> day(100,0);
        int count = 0;
        
        for (int i = 0; i < n; i++){
            cin>>k;
            if (find(day.begin(), day.end(), k) == day.end()){
                count ++;
                day[i] = k;
            }
        }
        cout<<count<<endl;
    }
}