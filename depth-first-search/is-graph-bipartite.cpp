class Solution {
public:
    int findParent(int node, vector<int>& parent) {

        if (parent[node] == node)
            return node;

        return parent[node] = findParent(parent[node], parent);
    }

    void unionBySize(int u, int v,
                     vector<int>& parent,
                     vector<int>& size) {

        int pu = findParent(u, parent);
        int pv = findParent(v, parent);

        if (pu == pv)
            return;

        if (size[pu] > size[pv]) {

            parent[pv] = pu;
            size[pu] += size[pv];
        }
        else {

            parent[pu] = pv;
            size[pv] += size[pu];
        }
    }

    bool isBipartite(vector<vector<int>>& graph) {

        int n = graph.size();

        vector<int> parent(n);
        vector<int> size(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (int u = 0; u < n; u++) {

            if (graph[u].empty())
                continue;

            int firstNeighbor = graph[u][0];

            for (auto v : graph[u]) {

                // u and its neighbor cannot be in the same set
                if (findParent(u, parent) == findParent(v, parent))
                    return false;

                // All neighbors of u belong to the same set
                unionBySize(firstNeighbor, v, parent, size);
            }
        }

        return true;
    }
};