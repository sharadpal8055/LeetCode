class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        vector<vector<pair<int, int>>> adj(n);

        for (auto &flight : flights) {
            int u = flight[0];
            int v = flight[1];
            int price = flight[2];

            adj[u].push_back({v, price});
        }

        vector<int> cost(n, INT_MAX);

        queue<tuple<int, int, int>> q;
        // {stops, node, cost}

        q.push({0, src, 0});
        cost[src] = 0;

        while (!q.empty()) {

            auto [stops, node, currCost] = q.front();
            q.pop();

            if (stops > k)
                continue;

            for (auto &[nbr, wt] : adj[node]) {

                if (currCost + wt < cost[nbr] && stops <= k) {

                    cost[nbr] = currCost + wt;

                    q.push({stops + 1, nbr, currCost + wt});
                }
            }
        }

        return cost[dst] == INT_MAX ? -1 : cost[dst];
    }
};