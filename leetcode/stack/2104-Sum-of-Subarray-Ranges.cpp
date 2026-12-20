class Solution {
public:
    typedef long long ll;
    ll get(vector<int>& nums, bool toggle) {
        int n = nums.size();
        stack<int> stack;
        vector<int> prev(n, -1), next(n, n);
        for(int i=0; i<n; i++) {
            while(!stack.empty() && (toggle ? nums[stack.top()]<=nums[i] : nums[stack.top()]>=nums[i])) stack.pop();
             prev[i] = !stack.empty() ? stack.top() : -1;
             stack.push(i);
        } while(!stack.empty()) stack.pop();
        for(int i=n-1; i>=0; i--) {
            while(!stack.empty() && (toggle ? nums[stack.top()]<nums[i] : nums[stack.top()]>nums[i])) stack.pop();
            next[i] = !stack.empty() ? stack.top() : n;
            stack.push(i);
        }
        ll sum = 0;
        for(int i=0; i<nums.size(); i++)
            sum += (ll)(i-prev[i])*(next[i]-i)*nums[i];
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        return get(nums, true)-get(nums, false);
    }
};