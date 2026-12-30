class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;
        for(char& ch : s) freq[ch]++;
        vector<pair<int, char>> arr;
        for(auto& it : freq)
            arr.push_back({it.second, it.first});
        sort(arr.rbegin(), arr.rend());
        string str = "";
        for(auto& p : arr)
            str.append(p.first, p.second);
        return str;
    }
};