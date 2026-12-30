#include <bits/stdc++.h>
using namespace std;

int main() {
	int t; cin >> t;
	while(t--) {
	    int n, maxfreq=0; cin>>n;
	    vector<int> vote(n+1, -1), freq(n+1, 0);
	    for(int i=1; i<=n; i++) {
	        cin>>vote[i];
	        maxfreq = max(maxfreq, ++freq[vote[i]]);
	    }
	    int winners = 0, firstWinner = -1, secondWinner = -1, generous = 0;
	    for(int i=1; i<=n; i++) {
	        if(freq[i] != maxfreq) continue;
	        winners++;
	        if(winners == 1) firstWinner = i;
	        else if(winners == 2) secondWinner = i;
	    }
	    if(winners>=3) generous = 0;
	    else if(winners == 2) {
	        if(vote[firstWinner] == secondWinner) generous++;
	        if(vote[secondWinner] == firstWinner) generous++;
	    } else generous = 1;
	    cout << generous << endl;
	} return 0;
}