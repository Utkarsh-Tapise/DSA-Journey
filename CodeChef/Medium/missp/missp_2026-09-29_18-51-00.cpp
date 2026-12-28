#include <bits/stdc++.h>
using namespace std;

int main() {
	int t, n, k;
	
	cin>>t;
	while(t--){
	    vector<int> doll(100000, 0);
	    
	    int type = 0;
	    cin>>n;
	    for (int i = 0; i < n; i++){
	        
	        cin>>k;
	        doll[k] ++;
	    }
	    
	    for (int i = 0 ; i < 100000; i ++){
	        if (doll[i]%2 != 0){
	            type = i;
	            break;
	        }
	    }
	    cout<<type<<endl;
	    
	}

}