class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();
        vector<vector<int>> efforts(rows, vector<int>(cols, 1e9));
        efforts[0][0] = 0;
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>,
                       greater<tuple<int, int, int>>>
            pq;
        pq.push({0, 0, 0});
         int dr[] = {0, 0, -1, 1};
            int dc[] = {-1, 1, 0, 0};

        while (!pq.empty()) {
            auto [effort, r, c] = pq.top();
            pq.pop();
            if (effort > efforts[r][c])
                continue;
           
            for (int i = 0; i < 4; i++) {
                int row = r + dr[i];
                int col = c + dc[i];
                if (row<0||row>=rows||col<0||col>=cols)  continue;
                    int currentEffort = abs(heights[r][c] - heights[row][col]);

                    int finalcurrentEffort = max(effort, currentEffort);
                    if (finalcurrentEffort < efforts[row][col]) {
                        efforts[row][col] = finalcurrentEffort;
                        pq.push({finalcurrentEffort, row, col});
                    
                }
            }

          
            if (r == rows - 1 && c == cols - 1) {
                break;
            }
        }

        return efforts[rows - 1][cols - 1];
    }
};