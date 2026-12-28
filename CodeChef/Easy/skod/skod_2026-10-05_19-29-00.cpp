#include <bits/stdc++.h>
using namespace std;

int main() {
	int t, n, k;
	
	
	cin>>t;
	while(t--){
	    cin>>n;
	    int sum = 0;
	    int low = 100;
	    for (int i = 0; i < n;i++ ){
	        cin>>k;
	        sum += k;
	        if (k < low){
	            low = k;
	        }
	    }
	    cout<<sum - low<<endl;
	}

}