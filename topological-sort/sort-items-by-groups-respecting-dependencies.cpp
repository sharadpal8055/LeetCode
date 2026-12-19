class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree) {
        int n = graph.size();
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;
        order.reserve(n);

        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            order.push_back(curr);

            for (int next : graph[curr]) {
                if (--indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        return order.size() == n ? order : vector<int>{};
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        // Assign unique virtual group IDs to ungrouped items first
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        // Build item-level and group-level dependency graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[i] != group[prev]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> sortedItems = topoSort(itemGraph, itemIndegree);
        vector<int> sortedGroups = topoSort(groupGraph, groupIndegree);

        if (sortedItems.empty() || sortedGroups.empty()) {
            return {};
        }

        // Group items while preserving their topological order
        vector<vector<int>> groupItems(m);
        for (int item : sortedItems) {
            groupItems[group[item]].push_back(item);
        }

        // Concatenate groups in their topological order
        vector<int> ans;
        ans.reserve(n);
        for (int g : sortedGroups) {
            for (int item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};