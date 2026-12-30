class Solution {
public:
    bool static custom(vector<int> a, vector<int> b) {
        if(a[1] != b[1]) return a[1] > b[1];
        else return a[0] < b[0];
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int, int> freq;
        for(int& num : nums) freq[num]++;
        vector<vector<int>> arr;
        for(auto& it : freq) arr.push_back({it.first, it.second});
        sort(arr.begin(), arr.end(), custom);
        for(int i=0; i<min((int)arr.size(), k); i++)
            ans.push_back(arr[i][0]);
        return ans;
    }
};