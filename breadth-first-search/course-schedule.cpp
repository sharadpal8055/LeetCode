class Solution {
public:
    bool dfs(int i, vector<bool>& visited, vector<bool>& Pathvisited,
             vector<vector<int>>& adj) {
        visited[i] = true;
        Pathvisited[i] = true;
        for (auto& ele : adj[i]) {
            if (!visited[ele]) {
                if(dfs(ele, visited, Pathvisited, adj)) return true;
            }
           else if (Pathvisited[ele]) return true;
        }
        Pathvisited[i] =false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (auto& prereq : prerequisites) {
            int u = prereq[1];
            int v = prereq[0];
            adj[u].push_back(v);
        }
        vector<bool> visited(numCourses, false);
        vector<bool> Pathvisited(numCourses, false);
        for (int i = 0; i < numCourses; i++) {
            if (!visited[i]) {
                 //dfs(i, visited, Pathvisited, adj);
                 if(dfs(i, visited, Pathvisited, adj)) return false;
            }
        }
        return true;
    }
};