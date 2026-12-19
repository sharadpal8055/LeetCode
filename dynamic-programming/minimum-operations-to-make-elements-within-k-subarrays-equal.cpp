class Solution {
    struct Fenwick {
        int n;
        vector<long long> bit;

        Fenwick(int n) : n(n), bit(n + 1, 0) {}

        void update(int i, long long val) {
            for (; i <= n; i += i & -i)
                bit[i] += val;
        }

        long long query(int i) {
            long long sum = 0;
            for (; i > 0; i -= i & -i)
                sum += bit[i];
            return sum;
        }

        // Find the smallest index whose prefix sum >= k.
        int kth(int k) {
            int idx = 0;

            for (int step = 1 << 17; step; step >>= 1) {
                int next = idx + step;

                if (next <= n && bit[next] < k) {
                    idx = next;
                    k -= bit[next];
                }
            }

            return idx + 1;
        }
    };

public:
    long long minOperations(vector<int>& nums, int x, int k) {
        int n = nums.size();

        // Coordinate compression.
        vector<int> values = nums;
        sort(values.begin(), values.end());
        values.erase(unique(values.begin(), values.end()), values.end());

        int m = values.size();

        Fenwick countTree(m), sumTree(m);

        auto getRank = [&](int val) {
            return lower_bound(values.begin(), values.end(), val)
                   - values.begin() + 1;
        };

        // Insert or remove an element from the window.
        auto update = [&](int val, int delta) {
            int id = getRank(val);
            countTree.update(id, delta);
            sumTree.update(id, 1LL * val * delta);
        };

        // Calculate minimum operations for the current window.
        auto getCost = [&]() -> long long {
            int medianRank = countTree.kth((x + 1) / 2);
            long long median = values[medianRank - 1];

            long long leftCount = countTree.query(medianRank);
            long long leftSum = sumTree.query(medianRank);

            long long totalSum = sumTree.query(m);

            long long rightCount = x - leftCount;
            long long rightSum = totalSum - leftSum;

            return median * leftCount - leftSum
                 + rightSum - median * rightCount;
        };

        // Calculate the cost of every window.
        int windows = n - x + 1;
        vector<long long> cost(windows);

        for (int i = 0; i < x; i++)
            update(nums[i], 1);

        cost[0] = getCost();

        for (int i = 1; i < windows; i++) {
            update(nums[i - 1], -1);
            update(nums[i + x - 1], 1);

            cost[i] = getCost();
        }

        // DP using a circular array.
        const long long INF = LLONG_MAX / 4;

        vector<vector<long long>> dp(
            x + 1, vector<long long>(k + 1, INF)
        );

        for (int i = 0; i <= x; i++)
            dp[i][0] = 0;

        for (int i = 1; i <= n; i++) {
            int curr = i % (x + 1);
            int prev = (i - 1) % (x + 1);

            fill(dp[curr].begin(), dp[curr].end(), INF);
            dp[curr][0] = 0;

            int limit = min(k, i / x);

            for (int j = 1; j <= limit; j++) {
                // Skip current element.
                dp[curr][j] = dp[prev][j];

                // Select a window ending at i - 1.
                if (i >= x) {
                    int before = (i - x) % (x + 1);

                    if (dp[before][j - 1] != INF) {
                        dp[curr][j] = min(
                            dp[curr][j],
                            dp[before][j - 1] + cost[i - x]
                        );
                    }
                }
            }
        }

        return dp[n % (x + 1)][k];
    }
};