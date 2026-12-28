#include <bits/stdc++.h>
using namespace std;

int main() {
	int t,n;
	cin>>t;
	while (t--)
	{
	    cin>>n;
	    int Aa = 0;
	    int Ab = 0;
	    int Ba = 0;
	    int Bb = 0;
	    char A[n];
	    char B[n];
	    for (int i = 1; i <=n ; i++)
	    {
	        cin>>A[i];
	        if (A[i] == 'a') Aa += 1;
	        else Ab += 1;
	    }
	    for (int i = 1; i <=n ; i++)
	    {
	        cin>>B[i];
	        if (B[i] == 'a') Ba += 1;
	        else Bb += 1;
	    }
	    if ((Aa == Bb) and (Ab == Ba)) cout<<"YES"<<endl;
	    else cout<<"NO"<<endl;
	}
}