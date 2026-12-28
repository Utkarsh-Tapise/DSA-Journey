#include <bits/stdc++.h>
using namespace std;

int main() {
	int t,n;
	int arr[100];
	
	cin>>t;
	while(t--)
	{
	    int odd = 0;
	    int even = 0;
	    cin>>n;
	    for (int i = 0; i<n; i++)
	    {
	        cin>>arr[i];
	        if (arr[i] % 2 == 0)
	        {
	            even += 1;
	        }
	        else 
	        {
	            odd += 1;
	        }
	    }
	    if (even < odd) 
	    {
	        cout<<2*even + 1<<endl;
	    }
	    else if (odd<even) 
	    {
	        cout<<2*odd + 1<<endl;
	    }
	    else 
	    {
	        cout<<2*even<<endl;
	    }
	}
}