#include <bits/stdc++.h>
using namespace std;

int main() {
	int t,n,k,arr[200000];
	cin>>t;
	while(t--)
	{
	    cin>>n>>k;
	    int sum = 0;
	    int high = 0;
	    int items = 0;
	    for ( int i = 0 ; i < n; i++)
	    {
	        cin>>arr[i];
	        if (arr[i]>high) high = arr[i];
	        sum += arr[i];
	        if ((sum - high) <= k)
	        {
	            items += 1;
	        }
	    }
	    cout<<items<<endl;
	}

}