class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> res;
        if (nums.empty())
            return res;

        int j = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i + 1 == nums.size() ||
                (long)nums[i + 1] != (long)nums[i] + 1) {

                int s = nums[j];
                int end = nums[i];

                if (j == i) {
                    res.push_back(to_string(s));
                } else {
                    res.push_back(to_string(s) + "->" + to_string(end));
                }
                j = i + 1;
            }
        }
        return res;
    }
};