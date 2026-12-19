class Solution {
public:
    const long long MOD = 1e9 + 7;
    long long power(long long base, long long exp) {
        long long res = 1;
        base %= MOD;
        while (exp > 0) {
            if (exp % 2 == 1) {
                res = (res * base) % MOD;
            }
            base = (base * base) % MOD;
            exp /= 2;
        }
        return res;
    }
    int sumDecoded(vector<long long>& nums) {
        long long total = 0;
        for (auto n : nums) {
            long long d = n / 10;
            int w = n % 10;
            string s = to_string(d);
            string sx = s.substr(0, w);
            string sy = s.substr(w);
            long long x = stoll(sx);
            long long y = stoll(sy);

            total = (total + power(x, y)) % MOD;
        }
        return total;
    }
};