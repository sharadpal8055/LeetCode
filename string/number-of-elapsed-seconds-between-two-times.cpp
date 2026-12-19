class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {

        int endtimeHours=int(endTime[0])*10+int(endTime[1]);
        int endtimeMins=int(endTime[3])*10+int(endTime[4]);
        int endtimeSecs=int(endTime[6])*10+int(endTime[7]);
        int starttimeHours=int(startTime[0])*10+int(startTime[1]);
        int starttimeMins=int(startTime[3])*10+int(startTime[4]);
        int starttimeSecs=int(startTime[6])*10+int(startTime[7]);
int HoursDiff=(endtimeHours-starttimeHours)*60*60;
int MinsDiff=(endtimeMins-starttimeMins)*60;
int SecsDiff=(endtimeSecs-starttimeSecs);

return HoursDiff+MinsDiff+SecsDiff;

        
    }
};