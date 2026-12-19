class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
        int mindist = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                int dist = abs(i - start);
                if (dist == 0) return 0;  // best possible
                mindist = min(mindist, dist);
            }
        }
        return mindist;
    }
};