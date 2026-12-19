class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>> dist(n, vector<int>(n, 1e9));
        vector<vector<int>> city(n);
        for (int i = 0; i < n; i++) {
            dist[i][i] = 0;
        }
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];
            dist[u][v] = wt;
            dist[v][u] = wt;
        }

        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (dist[i][k] != 1e9 && dist[k][j] != 1e9) {
                        dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                    }
                }
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][j] <= distanceThreshold && i != j) {
                    city[i].push_back(j);
                }
            }
        }
        int minReachable = INT_MAX;
        int answer = -1;
        for (int i = 0; i < n; i++) {
            int cnt = city[i].size();

            if (cnt <= minReachable) {
                minReachable = cnt;
                answer = i;
            }
        }

        return answer;
    }
};