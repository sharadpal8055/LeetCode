class Solution {
public:
    int maximumWidth(vector<int>& planks) {
        int n = planks.size();

        if (planks.empty())
            return 0;
        int maxHt = 0;

        int maxWidth = 0;

        for (int ht : planks) {
            maxHt = max(ht, maxHt);
        }
        unordered_map<int, int> freq;
        for (int ht : planks) {
            freq[ht]++;
        }
        vector<int> uniq;
        for (auto& pair : freq) {
            uniq.push_back(pair.first);
        }

        unordered_map<int, int> target;
        for (int x : uniq) {
            target[x] += freq[x];
            target[2 * x] += freq[x] / 2;
        }
        int m = uniq.size();
        for (int i = 0; i < m; i++) {
            for (int j = i + 1; j < m; j++) {
                int x = uniq[i];
                int y = uniq[j];
                target[x + y] += min(freq[x], freq[y]);
            }
        }
        for (auto& pair : target) {
            maxWidth = max(maxWidth, pair.second);
        }
        return maxWidth;
    }
};