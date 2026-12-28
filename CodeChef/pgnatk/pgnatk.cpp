#include <bits/stdc++.h>
using namespace std;

int main() {
	int t,n,k;
	cin>>t;
	while(t--){
	    cin>>n>>k;
	    if (n>k){
	        cout<<(n +((n - 1)/(k - 1)))<<endl;
	    }
	    else if (n==k){
	        cout<<n + 1<<endl;
	    }
	    else {
	        cout<<n<<endl;
	    }
	}

}