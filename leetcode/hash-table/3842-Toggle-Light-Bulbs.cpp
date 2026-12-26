class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> status(101, 0), ans;
        for(int& bulb : bulbs) status[bulb] = !status[bulb];
        for(int i=1; i<status.size(); i++)
            if(status[i]==1) ans.push_back(i);
        return ans;
    }
};