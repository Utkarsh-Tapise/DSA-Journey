#include <bits/stdc++.h>
using namespace std;

int main() {
	long long sum = 0;
	int n,k;
	map<int, pair<int, int>> seen;
	cin>>n;
	for(int i = 0; i < n; i++){
	    cin>>k;
	    if(seen.find(k) == seen.end()){
	        seen[k] = {i,i};
	    }
	    else{
	        seen[k].second = i;
	    }
	}
	for(auto i : seen){
	    sum += i.second.second - i.second.first;
	}
	cout<<sum;
	

}