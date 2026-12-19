class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        unordered_map<int, vector<int>> mp;
        int res = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]].push_back(i);

            if (mp[nums[i]].size() >= 3) {
                vector<int>& vec = mp[nums[i]];

                int sz = vec.size();
                int i1 = vec[sz - 3];
                int i3 = vec[sz - 1];

                int dist = i3 - i1;
                res = min(res, dist);
            }
        }

        return (res == INT_MAX) ? -1 : 2 * res;
    }
};