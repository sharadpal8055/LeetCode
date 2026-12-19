class Solution {
public:
    int minimumBuckets(string hamsters) {
        int foodbuck = 0;
        int i = 0;
        int n=hamsters.length();
        while ( i < n ) {
            if (hamsters[i] == 'H') {
                if ((i+1<n) &&( hamsters[i + 1] == '.')) {
                    foodbuck++;
                    i += 3;
                } else if ((i-1>=0 )&& (hamsters[i - 1] == '.')) {
                    foodbuck++;
                    i++;

                } else{
                    
                    return -1;
                    break;
                }
            }
            else if(hamsters[i]=='.') i++;
        }
        return foodbuck;
    }
};