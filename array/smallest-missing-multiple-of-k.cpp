class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int n = nums.size();

        for (int i = k; i < (n + 1) * k; i = i + k) {
            bool found = false;
            for (int num : nums) {

                if (num == i) {
                    found = true;
                    break;
                }
            }
            if (!found) {

                return i;
            }
        }
        return (n + 1) * k;
    }
};