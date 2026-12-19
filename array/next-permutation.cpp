class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int brokenIdx = -1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                brokenIdx = i;
                break;
            }
        }
        for (int i = n - 1; i > brokenIdx; i--) {
            if (brokenIdx!=-1&&nums[i] > nums[brokenIdx]) {
                swap(nums[i], nums[brokenIdx]);
                break;
            }
        }
        reverse(nums.begin()+brokenIdx+1,nums.end());
    }
};