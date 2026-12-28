#include <bits/stdc++.h>
using namespace std;

int main() {
	string str;
	cin>>str;
	
	vector<int> count(26*26, 0);
	
	for (int i = 0; i < str.length() - 1 ; i++){
	    
	    int a = str[i] - 'a';
	    int b = str[i + 1] - 'a';
	    
	    int index = a*26 + b;
	    
	    count[index] += 1;
	}
	
	int ans = 0;
	
	for (int i = 0; i < 26*26 ; i ++){
	    
	    if (count[i] > 1){
	        ans += 1;
	    }
	}
	
	cout<<ans;

}