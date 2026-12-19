class Solution {
public:
    int robotSim(vector<int>& commands, vector<vector<int>>& obstacles) {
        unordered_set<string> st;
        for (auto obs : obstacles) {
            string s = to_string(obs[0])+"_"+to_string(obs[1]);
            st.insert(s);
        }
        int x = 0;
        int y = 0;
        int maxd = 0;
        pair<int, int> dir = {0, 1};
        for (auto c : commands) {
            if (c == -2) {
                dir = {-dir.second, dir.first};
            } else if (c == -1) {
                dir = {dir.second, -dir.first};
            } else {
                for (int i = 1; i <= c; i++) {
                    int newx = x + dir.first;
                    int newy = y + dir.second;
                    string nexts = to_string(newx)+ "_" +to_string(newy);
                    if (st.find(nexts)!=st.end())
                        break;
                         x = newx;
                y = newy;
                }
               
            }
            maxd = max(maxd, x * x + y * y);
        }
        return maxd;
    }
};