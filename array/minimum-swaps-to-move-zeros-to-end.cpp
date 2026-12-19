class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = n - 1;
        int step = 0;
        for (int k = 0; k < n; k++) {
            if (nums[i] == 0 && nums[j] != 0 && i < j) {
                swap(nums[i], nums[j]);

                step++;
            }
            if (nums[j] == 0)
                j--;
            if (nums[i] != 0)
                i++;
        }
        return step;
    }
};