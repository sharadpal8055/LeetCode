class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
int elevatorAt=0;
        int total=0;
        for(int req:requests){
            
            total+=abs(req-elevatorAt);
            elevatorAt=req;
        }
            return total;
    }
};