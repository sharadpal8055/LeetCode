class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges,
                          vector<double>& succProb, int start_node,
                          int end_node) {
        vector<vector<pair<double,int>>> adj(n);
        vector<double> prob(n,0);
       
        for (int i=0;i<edges.size();i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            double p=succProb[i];
            adj[u].push_back({p,v});
            adj[v].push_back({p,u});
        }
        priority_queue<pair<double, int>, vector<pair<double, int>>> pq;
        pq.push({1.0, start_node});
        prob[start_node]=1.0;
        
        while (!pq.empty()) {
            auto top = pq.top();
            pq.pop();
            double pprob = top.first;
            int pnode = top.second;
            if (pprob < prob[pnode])
                continue;
            for (auto& nbr : adj[pnode]) {
                int nnode = nbr.second;
                double nprob = nbr.first;
                if ((prob[pnode] * nprob) >prob[nnode]) {
                    prob[nnode] = prob[pnode] * nprob;
                    pq.push({prob[nnode], nnode});
                }
            }
        }
        
        return prob[end_node];
    }
};