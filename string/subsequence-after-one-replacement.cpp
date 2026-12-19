class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        if (n > m) return false;

        // pref[k] = earliest index in t where prefix s[0..k-1] finishes matching
        vector<int> pref(n, m);
        pref[0] = -1;

        int i = 0;
        for (int j = 0; j < m && i < n; j++) {
            if (s[i] == t[j]) {
                i++;
                if (i < n) {
                    pref[i] = j;
                }
            }
        }

        // Already a valid subsequence without any replacement
        if (i == n) return true;

        // suff = latest index in t where suffix s[k+1..n-1] starts matching
        int suff = m;
        for (int k = n - 1; k >= 0; k--) {
            // Check if there is at least one character in t between pref[k] and suff
            if (pref[k] + 1 < suff) {
                return true;
            }

            // Expand suffix to include s[k] for the next iteration (k - 1)
            suff--;
            while (suff >= 0 && t[suff] != s[k]) {
                suff--;
            }
            if (suff < 0) break;
        }

        return false;
    }
};