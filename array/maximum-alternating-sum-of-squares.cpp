class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        vector<long long> squares;

        for (int x : nums) {
            long long val = x;
            squares.push_back(val * val);
        }

        sort(squares.rbegin(), squares.rend());

        long long ans = 0;
        int n = squares.size();

        for (int i = 0; i < n; i++) {
            if (i < (n + 1) / 2)
                ans += squares[i];
            else
                ans -= squares[i];
        }

        return ans;
    }
};