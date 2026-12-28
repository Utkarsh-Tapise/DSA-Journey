#include <bits/stdc++.h>
using namespace std;

int main() {
	int b,h,c;
	cin>>b>>h>>c;
	if (b/2 < (h + c)) {
	    cout<<b/2;
	}
	else {
	    cout<<h+c;
	}

}