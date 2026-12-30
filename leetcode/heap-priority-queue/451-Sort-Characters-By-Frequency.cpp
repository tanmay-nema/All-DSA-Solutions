class Solution {
public:
    typedef pair<int, char> p;
    string frequencySort(string s) {
        unordered_map<char, int> freq;
        for(char& ch : s) freq[ch]++;
        priority_queue<p> maxHeap;
        for(auto& it : freq)
            maxHeap.push({it.second, it.first});
        string str = "";
        while(!maxHeap.empty()) {
            p ele = maxHeap.top();
            str.append(ele.first, ele.second);
            maxHeap.pop();
        } return str;
    }
};