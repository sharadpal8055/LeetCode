class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        unordered_map<int, vector<int>> mp;
        int res = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            auto &vec = mp[nums[i]];
            vec.push_back(i);

            // keep only last 3 indices
            if (vec.size() > 3) vec.erase(vec.begin());

            if (vec.size() == 3) {
                int dist = vec[2] - vec[0];
                res = min(res, dist);
            }
        }

        return (res == INT_MAX) ? -1 : 2 * res;
    }
};