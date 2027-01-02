class Solution {
public:
    int secondHighest(string s) {
        int largest = INT_MIN, secondLargest = INT_MIN;
        for(char& ch : s) {
            if(ch-'0' > 9) continue;
            if(ch-'0' > largest) {
                secondLargest = largest;
                largest = ch-'0';
            }
            if(ch-'0'<largest && secondLargest<ch-'0')
                secondLargest = ch-'0';
        } return secondLargest != INT_MIN ? secondLargest : -1;
    }
};