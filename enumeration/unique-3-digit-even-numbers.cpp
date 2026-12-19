class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        vector<int> freq(10, 0);
        for (int d : digits) {
            freq[d]++;
        }
        int ans = 0;
        for (int hundreds = 1; hundreds <= 9; hundreds++) {
            for (int tens = 0; tens <= 9; tens++) {
                for (int ones : {0, 2, 4, 6, 8}) {
                    vector<int> need(10, 0);
                    need[hundreds]++;
                    need[tens]++;
                    need[ones]++;
                    bool possible = true;
                    if (need[hundreds] > freq[hundreds] ||
                        need[tens] > freq[tens] || need[ones] > freq[ones]) {
                        possible = false;
                    }
                    if (possible) {
                        ans++;
                    }
                }
            }
        }
        return ans;
    }
};