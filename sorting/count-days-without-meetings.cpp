class Solution {
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        if(meetings.empty()) return days;
        sort(meetings.begin(),meetings.end());
        int busy=0;
        int i;
        int start=meetings[0][0],end=meetings[0][1];
        for(i=1;i<meetings.size();i++){
            if(meetings[i][0]<=end){
                end=max(end,meetings[i][1]);
            }
            else{
                busy=busy+(end-start+1);
                start=meetings[i][0];
                end=meetings[i][1];

            }
        }
         busy=busy+(end-start+1);
        return days-busy;
    }
};