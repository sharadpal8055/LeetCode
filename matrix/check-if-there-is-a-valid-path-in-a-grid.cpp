class Solution {
public:
    bool hasValidPath(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<pair<int,int>>> dirs = {
            {},
            {{0,-1},{0,1}},      
            {{-1,0},{1,0}},      
            {{0,-1},{1,0}},      
            {{0,1},{1,0}},       
            {{0,-1},{-1,0}},     
            {{0,1},{-1,0}}       
        };

        auto isConnected = [&](int x1,int y1,int x2,int y2){
            for(auto &d : dirs[grid[x2][y2]]) {
                if(x2 + d.first == x1 && y2 + d.second == y1)
                    return true;
            }
            return false;
        };

        queue<pair<int,int>> q;
        vector<vector<bool>> vis(m, vector<bool>(n,false));

        q.push({0,0});
        vis[0][0] = true;

        while(!q.empty()){
            auto [x,y] = q.front(); q.pop();

            if(x == m-1 && y == n-1) return true;

            for(auto &d : dirs[grid[x][y]]) {
                int nx = x + d.first;
                int ny = y + d.second;

                if(nx>=0 && ny>=0 && nx<m && ny<n && !vis[nx][ny]) {
                    if(isConnected(x,y,nx,ny)) {
                        vis[nx][ny] = true;
                        q.push({nx,ny});
                    }
                }
            }
        }

        return false;
    }
};