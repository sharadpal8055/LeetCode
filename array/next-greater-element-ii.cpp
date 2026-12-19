class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, -1);
        stack<int> st;

        for (int idx = 2 * n - 1; idx >= 0; idx--) {
            int i = idx % n;

            while (!st.empty() && st.top() <= nums[i]) {
                st.pop();
            }

            if (idx < n && !st.empty()) {
                ans[i] = st.top();
            }

            st.push(nums[i]);
        }

        return ans;
    }
};