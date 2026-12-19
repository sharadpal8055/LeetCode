class Solution {
public:

    void kahn(vector<int>& indegree,
              vector<int>& order,
              vector<vector<int>>& adj) {

        queue<int> q;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            order.push_back(node);

            for (auto nbr : adj[node]) {

                indegree[nbr]--;

                if (indegree[nbr] == 0) {
                    q.push(nbr);
                }
            }
        }
    }

    vector<int> findOrder(int numCourses,
                          vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);
        vector<int> order;

        for (auto& p : prerequisites) {

            int prereq = p[1];
            int course = p[0];

            adj[prereq].push_back(course);
            indegree[course]++;
        }

        kahn(indegree, order, adj);

        if (order.size() != numCourses)
            return {};

        return order;
    }
};