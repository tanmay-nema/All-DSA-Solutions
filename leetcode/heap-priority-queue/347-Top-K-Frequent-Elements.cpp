class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int& num : nums) freq[num]++;
        priority_queue<vector<int>, vector<vector<int>>, greater<>> minHeap;
        for(auto& it : freq) {
            minHeap.push({it.second, it.first});
            if(minHeap.size() > k) minHeap.pop();
        } 
        vector<int> answer;
        while(!minHeap.empty()) {
            answer.push_back(minHeap.top()[1]);
            minHeap.pop();
        } return answer;
    }
};