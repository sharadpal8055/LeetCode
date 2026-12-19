class Solution {
public:
    void dfs(int i, vector<vector<int>>& rooms, vector<bool>& openedroom) {
        openedroom[i] = true;
        for (auto ele : rooms[i]) {
            if (openedroom[ele] == false) {

                dfs(ele, rooms, openedroom);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> openedroom(n, false);
        openedroom[0] = true;

        dfs(0, rooms, openedroom);

        for (int i = 0; i < openedroom.size(); i++) {
            if (openedroom[i] == false) {
                return false;
            }
        }
        return true;
    }
};