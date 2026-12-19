class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x,
                             vector<int>& queries) {
        auto lambda = [](vector<int> v1, vector<int> v2) {
            return v1[1] < v2[1];
        };
        sort(logs.begin(), logs.end(), lambda);
        int logslen = logs.size();
        int qlen = queries.size();
        vector<int> ans(qlen);
        vector<pair<int, int>> qwidx;
        for (int i = 0; i < qlen; i++) {
            qwidx.push_back({queries[i], i});
        }
        sort(qwidx.begin(), qwidx.end());
        int i = 0, j = 0;

        unordered_map<int, int> mp;
        for (auto [time, idx] : qwidx) {
            int s = time - x;
            while (j < logslen && logs[j][1] <= time) {
                mp[logs[j][0]]++;
                j++;
            }
            while (i < j && logs[i][1] < s) {
                mp[logs[i][0]]--;
                if (mp[logs[i][0]] == 0) {
                    mp.erase(logs[i][0]);
                }
                i++;
            }
            ans[idx] = n - mp.size();
        }
        return ans;
    }
};