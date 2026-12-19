class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int left = 0, right = nums.size() - 1, target = nums.size() - k;
        
        while (true) {
            int pivot = nums[right], storeIndex = left;
            
        
            for (int i = left; i < right; i++) {
                if (nums[i] < pivot) swap(nums[i], nums[storeIndex++]);
            }
            swap(nums[storeIndex], nums[right]);

           
            if (storeIndex == target) return nums[storeIndex];
            if (storeIndex < target) left = storeIndex + 1;
            else right = storeIndex - 1;
        }
    }
};