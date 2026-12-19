class Solution {
public:
    long long power(long long base, long long exp, long long MOD) {
        long long ans = 1;

        while (exp > 0) {
            if (exp % 2 == 1) {
                ans = (ans * base) % MOD;
            }

            base = (base * base) % MOD;
            exp /= 2;
        }

        return ans;
    }

    int countGoodNumbers(long long n) {
        long long MOD = 1e9 + 7;

        long long evenPositions = (n + 1) / 2;
        long long oddPositions = n / 2;

        long long evenWays = power(5, evenPositions, MOD);
        long long oddWays = power(4, oddPositions, MOD);

        return (evenWays * oddWays) % MOD;
    }
};