#include <bits/stdc++.h>
using namespace std;

int main() {
	int t,n,total;
	int arr[200];
	cin>>t;
	while(t--)
	{
	    total = 0;
	    cin>>n;
	    for (int i = 0; i< 2*n; i++)
	    {
	        cin>>arr[i];
	    }
	    for (int k = 0 ; k < n; k++)
	    {
	        if (arr[k] < arr[2*n-k-1])
	        {
	            arr[k] = arr[k] + arr[2*n-k-1];
	            arr[2*n-k-1] = arr[k] - arr[2*n-k-1];
	            arr[k] = arr[k] - arr[2*n-k-1];
	        }
	        total += arr[k];
	    }
	    cout<<total<<endl;
	}
}