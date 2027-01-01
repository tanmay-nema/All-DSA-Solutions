class Solution {
public:
    typedef long long ll;
    typedef pair<int, int> p;
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();
        vector<vector<int>> arr;
        for(int i=0; i<n; i++)
            arr.push_back({tasks[i][0], i});
        sort(arr.begin(), arr.end());
        int idx = 0; ll currtime = arr[0][0];
        vector<int> ans;
        priority_queue<p, vector<p>, greater<>> minHeap;
        while(ans.size() < n) {
            while(idx<n && arr[idx][0]<=currtime)
                minHeap.push({tasks[arr[idx][1]][1], arr[idx++][1]});
            if(minHeap.empty()) {
                currtime = arr[idx][0];
                continue;
            }
            p temp = minHeap.top(); minHeap.pop();
            ans.push_back(temp.second);
            currtime += temp.first;
        } return ans;
    }
};