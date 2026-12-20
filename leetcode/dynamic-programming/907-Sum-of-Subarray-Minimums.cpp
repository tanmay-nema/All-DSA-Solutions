class Solution {
public: 
    const int MOD = 1e9+7;
    typedef long long ll;
    void findPSE(vector<int>& pse, vector<int>& arr) {
        stack<int> stack;
        for(int i=0; i<arr.size(); i++) {
            while(!stack.empty() && arr[stack.top()]>arr[i])
                stack.pop();
            pse[i] = !stack.empty() ? stack.top() : -1;
            stack.push(i);
        }
    }
    void findNSE(vector<int>& nse, vector<int>& arr) {
        stack<int> stack;
        for(int i=arr.size()-1; i>=0; i--) {
            while(!stack.empty() && arr[stack.top()]>=arr[i])
                stack.pop();
            nse[i] = !stack.empty() ? stack.top() : arr.size();
            stack.push(i);
        }
    }
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size(), sum = 0;
        vector<int> nse(n, n), pse(n, -1);
        findPSE(pse, arr); findNSE(nse, arr);
        for(int i=0; i<n; i++) {
            ll contribution = ((ll)(i-pse[i])%MOD*(nse[i]-i)%MOD*(arr[i])%MOD)%MOD;
            sum = (sum + contribution)%MOD;
        } return sum;
    }
};