#include <bits/stdc++.h>
using namespace std;

int main() {
	int t; cin>>t;
	while(t--) {
	    int n, x, totalCost = 0; cin>>n>>x;
	    unordered_map<int, int> freq;
	    for(int i=0; i<n; i++) {
	        int price; cin>>price;
	        totalCost += price;
	        freq[price]++;
	    }
	    if(freq[x-totalCost]==1) cout << "YES" << endl;
	    else cout << "NO" << endl;
	} return 0;
}