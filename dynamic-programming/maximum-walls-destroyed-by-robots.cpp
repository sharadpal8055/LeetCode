class Solution {
public:
    int countWalls(vector<int>& walls, int l, int r) {
        auto it1 = lower_bound(walls.begin(), walls.end(), l);
        auto it2 = upper_bound(walls.begin(), walls.end(), r);
        return it2 - it1;
    }

    int overlapWalls(vector<int>& walls, int l1, int r1, int l2, int r2) {
        int l = max(l1, l2);
        int r = min(r1, r2);
        if (l > r) return 0;
        return countWalls(walls, l, r);
    }

    int maxWalls(vector<int>& robots, vector<int>& distance, vector<int>& walls) {
        int n = robots.size();

        vector<pair<int,int>> rob;
        for (int i = 0; i < n; i++) {
            rob.push_back({robots[i], distance[i]});
        }

        sort(rob.begin(), rob.end());
        sort(walls.begin(), walls.end());

        vector<pair<int,int>> leftR(n), rightR(n);

      
        for (int i = 0; i < n; i++) {
            int pos = rob[i].first;
            int dist = rob[i].second;

            int leftBlock = (i == 0) ? 1 : rob[i - 1].first + 1;
            int rightBlock = (i == n - 1) ? 1e9 : rob[i + 1].first - 1;

            int L = max(pos - dist, leftBlock);
            int R = min(pos + dist, rightBlock);

            leftR[i] = {L, pos};
            rightR[i] = {pos, R};
        }

        vector<vector<int>> dp(n, vector<int>(2, 0));

        dp[0][0] = countWalls(walls, leftR[0].first, leftR[0].second);
        dp[0][1] = countWalls(walls, rightR[0].first, rightR[0].second);

        for (int i = 1; i < n; i++) {
           
            int curL = leftR[i].first;
            int curR = leftR[i].second;
            int total = countWalls(walls, curL, curR);


            int overlapLL = overlapWalls(walls,
                leftR[i-1].first, leftR[i-1].second,
                curL, curR);

            int overlapRL = overlapWalls(walls,
                rightR[i-1].first, rightR[i-1].second,
                curL, curR);

            dp[i][0] = max(
                dp[i-1][0] + total - overlapLL,
                dp[i-1][1] + total - overlapRL
            );

          
            curL = rightR[i].first;
            curR = rightR[i].second;
            total = countWalls(walls, curL, curR);

            int overlapLR = overlapWalls(walls,
                leftR[i-1].first, leftR[i-1].second,
                curL, curR);

            int overlapRR = overlapWalls(walls,
                rightR[i-1].first, rightR[i-1].second,
                curL, curR);

            dp[i][1] = max(
                dp[i-1][0] + total - overlapLR,
                dp[i-1][1] + total - overlapRR
            );
        }

        return max(dp[n-1][0], dp[n-1][1]);
    }
};