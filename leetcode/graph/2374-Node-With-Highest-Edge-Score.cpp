class Solution {
public:
    typedef long long ll;
    int edgeScore(vector<int>& edges) {
        int n = edges.size();
        ll maxScore = 0; int ans = n;
        vector<ll> scores(n, 0);
        for(int i=0; i<n; i++) {
            scores[edges[i]] += i;
            if(scores[edges[i]] > maxScore) {
                ans = edges[i];
                maxScore = scores[edges[i]];
            } else if(scores[edges[i]] == maxScore)
                ans = min(ans, edges[i]);
        } return ans;
    }
};