class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> freq(edges.size()+2, 0);
        for(auto& edg : edges) {
            if(++freq[edg[0]]>1) return edg[0];
            if(++freq[edg[1]]>1) return edg[1];
        } return 0;
    }
};