class Solution {
public:
    void illuminate(int idx, vector<int>& posi) {
        int n = posi.size();
        for(int i=idx; i<=min(n-1, idx+2); i++)
            posi[i] += 1;
    }
    int minLights(vector<int>& lights) {
        int n = lights.size(), bulbs = 0, k = 0;
        vector<int> posi(n, 0);
        for(int i=0; i<n; i++) {
            if(lights[i] == 0) continue;
            int start = max(0, i-lights[i]);
            int end   = min(n-1, i+lights[i]);
            posi[start] += 1;
            if(end+1<posi.size()) posi[end+1] -= 1;
        }
        for(int i=1; i<posi.size(); i++)
            posi[i] += posi[i-1];
        while(k < lights.size()) {
            if(posi[k] == 0) {
                illuminate(k, posi);
                bulbs++; k += 3;
            } else k++;
        } return bulbs;
    }
};