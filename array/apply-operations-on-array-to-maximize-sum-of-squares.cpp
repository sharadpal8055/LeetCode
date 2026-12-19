class Solution {
public:
    const int MOD = 1e9 + 7;
    int maxSum(vector<int>& nums, int k) {
        vector<int> bits(32, 0);
        for (int& num : nums) {
            for (int b = 0; b < 32; b++) {
                if (num & (1 << b)) {
                    bits[b]++;
                }
            }
        }

     long long result = 0;
        while (k--) {
           long long  numb = 0;
            for (int b = 0; b < 32; b++) {
                if (bits[b]) {
                    bits[b]--;
                    numb = (numb | (1 << b));
                }
            }
            result = 1LL*(result + (numb * numb)) % MOD;
        }
        return result;
    }
};