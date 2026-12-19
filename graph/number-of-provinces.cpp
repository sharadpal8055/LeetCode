class Solution {
public:
    int find(int i, vector<int>& parent) {
        if (parent[i] == i)
            return parent[i];
        return parent[i] = find(parent[i], parent);
    }
    void unionfn(int u, int v, vector<int>& parent, vector<int>& size) {

        int pu = find(u, parent);
        int pv = find(v, parent);
      if (pu == pv)
    return;
        if (size[pu] > size[pv]) {
            parent[pv] = pu;
            size[pu] += size[pv];
        } else if (size[pu] <size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else{
             parent[pu] = pv;
            size[pv] += size[pu];
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> parent(n + 1, -1);
        vector<int> size(n + 1, 1);

        for (int i = 1; i < n + 1; i++) {
            parent[i] = i;
        }
        for (int i = 0; i < n ; i++) {
            for (int j = i + 1; j < n ; j++) {
                if (isConnected[i][j] == 1) {
                    unionfn(i + 1, j + 1, parent, size);
                }
            }
        }
        int count = 0;
        for (int i = 1; i < parent.size(); i++) {
            if (i == find(i,parent))
                count++;
        }
        return count;
    }
};