#include <bits/stdc++.h>
using namespace std;

int main() {
	int t , n, k;
	cin>>t;
	while(t--){
	    int count = 0;
	    cin>>n;
	    vector<int> arr(n + 1,0);
	    for (int i = 0; i <n ; i++){
	        cin>>k;
	        arr[k]++;
	    }
	    for (int i = 0; i < n + 1; i++){
	        if(arr[i]==(*max_element(arr.begin(), arr.end()))){
	            count +=1 ;
	        }
	    }
	    if (count == 1){
	        cout<<"YES"<<endl;
	    }
	    else{
	        cout<<"NO"<<endl;
	    }
	}

}