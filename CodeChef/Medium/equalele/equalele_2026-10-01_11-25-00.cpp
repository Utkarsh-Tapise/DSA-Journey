#include <bits/stdc++.h>
using namespace std;

int main() {
	int t , n, k;

	cin>>t;
	while(t--){
	    cin>>n;
	    vector<int> arr(n + 1,0);
	    for (int i = 0; i <n ; i++){
	        cin>>k;
	        arr[k]++;
	    }
	    cout<< n - (*max_element(arr.begin(), arr.end()))<<endl;
	}

}