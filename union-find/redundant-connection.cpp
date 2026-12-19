class Solution {
public:
    int findleader(int u, vector<int>& parent) {
        if (u == parent[u])
            return u;
        return parent[u] = findleader(parent[u], parent);
    }

    void unionfn(int u, int v, vector<int>& size, vector<int>& parent) {
        int leader_u = findleader(u, parent);
        int leader_v = findleader(v, parent);
        if (leader_u != leader_v) {
            if (size[leader_u] > size[leader_v]) {
                parent[leader_v] = leader_u;
                size[leader_u] += size[leader_v];

            } else if (size[leader_u] < size[leader_v]) {
                parent[leader_u] = leader_v;
                size[leader_v] += size[leader_u];
            } else {
                parent[leader_u] = leader_v;
                size[leader_v] += size[leader_u];
            }
        }
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> parent(n + 1, -1);
        vector<int> size(n + 1, 1);
        vector<int> ans(2);
        for (int i = 1; i <= n ; i++) {
            parent[i] = i;
        }
        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];
            if (findleader(u,parent)==findleader(v,parent)) {
                ans[0] = u;
                ans[1] = v;
                break;
            } else {
                unionfn(u, v, size, parent);
            }
        }
        return ans;
    }
};