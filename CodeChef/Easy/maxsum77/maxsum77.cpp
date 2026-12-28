#include <bits/stdc++.h>
using namespace std;

int main() {
	int t,n,a;
	int arr[100];
	cin>>t;
	while(t--)
	{
	    
	    cin>>a>>n;
	    int len = a -n;
	    int maxsum = 0;
	    
	    for (int i =0; i <a; i++)
	    {
	        cin>>arr[i];
	    }
	    
	    for (int k = 0; k<=a-len; k++)
	    {
	        int sum = 0;
	        for (int j = k; j < k + len; j++)
	        {
	            sum += arr[j];
	        }
	        
	        if (maxsum<sum) maxsum = sum;
	    }
	    cout<<maxsum<<endl;
	}

return 0;
}