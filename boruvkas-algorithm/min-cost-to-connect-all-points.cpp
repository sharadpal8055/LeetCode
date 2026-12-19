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

    int minCostConnectPoints(vector<vector<int>>& points) {

        int n = points.size();

        vector<int> parent(n);
        vector<int> size(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > pq;

        // Generate all possible edges
        for (int i = 0; i < n; i++) {

            for (int j = i + 1; j < n; j++) {

                int cost =
                    abs(points[i][0] - points[j][0]) +
                    abs(points[i][1] - points[j][1]);

                pq.push({cost, i, j});
            }
        }

        int totalCost = 0;

        while (!pq.empty()) {

            auto [cost, u, v] = pq.top();
            pq.pop();

            if (findParent(u, parent) == findParent(v, parent))
                continue;

            unionBySize(u, v, parent, size);

            totalCost += cost;
        }

        return totalCost;
    }
};