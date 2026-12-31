class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        int totalStones = accumulate(piles.begin(), piles.end(), 0);
        priority_queue<int> maxHeap;
        for(auto& pile : piles) maxHeap.push(pile);
        while(!maxHeap.empty() && k--) {
            int pile = maxHeap.top(); maxHeap.pop();
            totalStones -= (pile-(pile+1)/2);
            maxHeap.push((pile+1)/2);
        } return totalStones;
    }
};