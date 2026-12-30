class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int& num : nums) freq[num]++;
        vector<vector<int>> bucket(nums.size()+1);
        for(auto& it : freq)
            bucket[it.second].push_back(it.first);
        vector<int> answer;
        for(int i=nums.size(); i>=0 && answer.size()<k; i--) {
            if(bucket[i].empty()) continue;
            for(int& num : bucket[i])
                answer.push_back(num);
        } return answer;
    }
};