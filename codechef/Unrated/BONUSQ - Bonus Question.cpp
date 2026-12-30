#include <bits/stdc++.h>
using namespace std;

void update(string& str, vector<int>& freq, int& maxfreq) {
    for(int i=0; i<str.size(); i++)
        if(str[i] == '0')
            maxfreq = max(maxfreq, ++freq[i]);
}

int main() {
    int t; cin>>t;
    while(t--) {
        int n, m, k; cin>>n>>m>>k;
        vector<int> freq(m, 0);
        int passedStudents = 0, maxfreq = 0;
        for(int i=0; i<n; i++) {
            string str; cin>>str;
            int score = 0;
            for(int j=0; j<m; j++)
                if(str[j] == '1' && ++score>=k) {
                    passedStudents++;
                    break;
                }
            if(score == k-1) update(str, freq, maxfreq);
        }
        cout << passedStudents+maxfreq << endl;
    } return 0;
}