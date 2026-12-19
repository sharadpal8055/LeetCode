class Solution {
public:
    struct CustomHash {
        static uint64_t splitmix64(uint64_t x) {
            x += 0x9e3779b97f4a7c15;
            x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
            x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
            return x ^ (x >> 31);
        }
        size_t operator()(uint64_t x) const {
            static const uint64_t FIXED_RANDOM =
                chrono::steady_clock::now().time_since_epoch().count();
            return splitmix64(x + FIXED_RANDOM);
        }
    };

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int m = pairs.size();
        unordered_map<int, vector<int>, CustomHash> adj;
        unordered_map<int, int, CustomHash> inDeg, outDeg;
        adj.reserve(m);
        inDeg.reserve(m);
        outDeg.reserve(m);

        for (const auto& p : pairs) {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }

        // Start at node with outDeg - inDeg == 1 (Eulerian Path),
        // or default to pairs[0][0] if it's a closed Eulerian Circuit
        int startNode = pairs[0][0];
        for (const auto& [node, out] : outDeg) {
            if (out - inDeg[node] == 1) {
                startNode = node;
                break;
            }
        }

        // Iterative Hierholzer's Algorithm
        vector<int> st;
        st.reserve(m + 1);
        st.push_back(startNode);

        vector<int> path;
        path.reserve(m + 1);

        while (!st.empty()) {
            int u = st.back();
            auto it = adj.find(u);
            if (it != adj.end() && !it->second.empty()) {
                int v = it->second.back();
                it->second.pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;
        ans.reserve(m);
        for (int i = 0; i < m; i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};