class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> v;
        deque<int> dq; // stores indices
        int n = nums.size();

        for (int i = 0; i < n; i++) {

            // Remove elements out of window
            if (!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();
            }

            // Maintain decreasing order
            while (!dq.empty() && nums[i] >= nums[dq.back()]) {
                dq.pop_back();
            }

            dq.push_back(i);

            // Window formed
            if (i >= k - 1) {
                v.push_back(nums[dq.front()]);
            }
        }
        return v;
    }
};
