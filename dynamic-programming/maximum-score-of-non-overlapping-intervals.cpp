class Solution {
public:
    struct State {
        long long score = 0;
        vector<int> ids;
        bool valid = true;
    };

    bool better(const State& a, const State& b) {
        if (a.score != b.score)
            return a.score > b.score;

        return a.ids < b.ids;
    }

    vector<int> maximumWeight(vector<vector<int>>& intervals) {
        int n = intervals.size();

        // Keep original index
        for (int i = 0; i < n; i++) {
            intervals[i].push_back(i);
        }

        // Sort by ending point
        sort(intervals.begin(), intervals.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 if (a[1] != b[1])
                     return a[1] < b[1];

                 return a[0] < b[0];
             });

        // end[i] = ending position of sorted interval i
        vector<int> end(n);

        for (int i = 0; i < n; i++) {
            end[i] = intervals[i][1];
        }

        // p[i] = number of intervals ending before intervals[i] starts
        vector<int> p(n);

        for (int i = 0; i < n; i++) {
            p[i] = lower_bound(end.begin(), end.begin() + i,
                               intervals[i][0]) - end.begin();
        }

        // dp[i][k]:
        // best answer using first i intervals and choosing exactly k
        vector<vector<State>> dp(n + 1, vector<State>(5));

        // k = 0 is always possible
        for (int i = 0; i <= n; i++) {
            dp[i][0] = {0, {}, true};
        }

        for (int i = 1; i <= n; i++) {
            int idx = i - 1;

            // Skip current interval
            for (int k = 1; k <= 4; k++) {
                dp[i][k] = dp[i - 1][k];

                // Take current interval
                if (dp[p[idx]][k - 1].valid) {
                    State take = dp[p[idx]][k - 1];

                    take.score += intervals[idx][2];
                    take.ids.push_back(intervals[idx][3]);

                    sort(take.ids.begin(), take.ids.end());

                    if (better(take, dp[i][k])) {
                        dp[i][k] = take;
                    }
                }
            }
        }

        // We can choose UP TO 4 intervals.
        State answer = dp[n][0];

        for (int k = 1; k <= 4; k++) {
            if (better(dp[n][k], answer)) {
                answer = dp[n][k];
            }
        }

        return answer.ids;
    }
};