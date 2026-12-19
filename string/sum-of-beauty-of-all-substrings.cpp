class Solution {
public:
    int beautySum(string s) {
        int n = s.length();
        int ans = 0;

        for (int l = 0; l < n; l++) {
            vector<int> freq(26, 0);

            for (int r = l; r < n; r++) {
                freq[s[r] - 'a']++;

                int maxi = 0;
                int mini = INT_MAX;

                for (int i = 0; i < 26; i++) {
                    if (freq[i] > 0) {
                        maxi = max(maxi, freq[i]);
                        mini = min(mini, freq[i]);
                    }
                }

                ans += maxi - mini;
            }
        }

        return ans;
    }
};