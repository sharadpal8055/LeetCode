class Solution {
public:
    // 1st Approach
    int minMoves(vector<int>& nums) {
        // find the greatest element in nums
        int maxele = *max_element(nums.begin(), nums.end());
        // calculate the total difference of max element with other elements
        int moves = 0;

        for (int n : nums) {
            moves += maxele - n;
        }
        return moves;
    }
};