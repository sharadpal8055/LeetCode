class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxConsOnes = 0;
        int curr = 0;
        for (auto& ele : nums) {
            if (ele == 0) {
                maxConsOnes = max(maxConsOnes, curr);
                curr = 0;
            } else {
                curr++;
            }
            maxConsOnes = max(maxConsOnes, curr);
        }
        return maxConsOnes;
    }
};