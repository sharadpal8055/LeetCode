class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    vector<bool> ans;

    int find(int u, vector<int>& parent) {
        if (u == parent[u])
            return u;
        return parent[u] = find(parent[u], parent);
    }
    void unioni(int u, int v) {
        int parentu = find(u, parent);
        int parentv = find(v, parent);
        if (parentu == parentv)
            return;
        if (rank[parentu] > rank[parentv]) {
            parent[parentv] = parentu;
        } else if (rank[parentu] < rank[parentv]) {
            parent[parentu] = parentv;
        } else {
            parent[parentu] = parentv;
            rank[parentv]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);
        rank.resize(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        for (auto& req : requests) {
            bool canbefriends = true;
            int rx = req[0];
            int ry = req[1];
            int prx = find(rx, parent);
            int pry = find(ry, parent);
            if (prx != pry) {
                for (auto& res : restrictions) {
                    int resx = res[0];
                    int resy = res[1];
                    int presx = find(resx, parent);
                    int presy = find(resy, parent);
                    if ((prx == presx && pry == presy) ||
                        (prx == presy && pry == presx)) {
                        canbefriends = false;
                        break;
                    }
                }
            }
            if (canbefriends) {
                unioni(rx, ry);
            }
            ans.push_back(canbefriends);
        }
        return ans;
    }
};