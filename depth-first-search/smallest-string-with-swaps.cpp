class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int u) {
        if (u == parent[u])
            return u;
        return parent[u] = find(parent[u]);
    }

    void unionSets(int u, int v) {
        int rootU = find(u);
        int rootV = find(v);
        if (rootU == rootV)
            return;

        if (rank[rootU] > rank[rootV]) {
            parent[rootV] = rootU;
        } else if (rank[rootU] < rank[rootV]) {
            parent[rootU] = rootV;
        } else {
            parent[rootU] = rootV;
            rank[rootV]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        parent.resize(n);
        rank.assign(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Union all swappable index pairs
        for (auto& p : pairs) {
            unionSets(p[0], p[1]);
        }

        // Group indices and characters by component root
        vector<vector<int>> indices(n);
        vector<string> chars(n);

        for (int i = 0; i < n; i++) {
            int root = find(i);
            indices[root].push_back(i);
            chars[root].push_back(s[i]);
        }

        // Sort characters in each component and place back in ascending index order
        for (int r = 0; r < n; r++) {
            if (!indices[r].empty()) {
                sort(chars[r].begin(), chars[r].end());
                for (int k = 0; k < indices[r].size(); k++) {
                    s[indices[r][k]] = chars[r][k];
                }
            }
        }

        return s;
    }
};