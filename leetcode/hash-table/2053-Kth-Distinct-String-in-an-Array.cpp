class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for(string& str : arr)
            freq[str]++;
        int count = 0;
        for(string& str : arr)
            if(freq[str]==1 && ++count==k)
                return str;
        return "";
    }
};