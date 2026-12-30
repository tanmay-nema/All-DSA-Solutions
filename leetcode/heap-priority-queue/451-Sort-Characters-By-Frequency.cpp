class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        vector<vector<char>> buckets(n+1);
        unordered_map<char, int> freq;
        for(char& ch : s) freq[ch]++;
        for(auto& it : freq)
            buckets[it.second].push_back(it.first);
        string str = "";
        for(int i=n; i>=0; i--)
            for(char& ch : buckets[i])
                str.append(i, ch);
        return str;
    }
};