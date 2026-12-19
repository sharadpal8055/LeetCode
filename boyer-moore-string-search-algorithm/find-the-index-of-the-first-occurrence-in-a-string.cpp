class Solution {
public:
    int strStr(string haystack, string needle) {

        int n = haystack.size();
        int m = needle.size();

        // If needle is longer, it cannot be found
        if (m > n) return -1;

        // Try every possible starting index
        for (int i = 0; i <= n - m; i++) {
            int j = 0;

            // Compare characters of needle
            while (j < m && haystack[i + j] == needle[j]) {
                j++;
            }

            // If full needle matched
            if (j == m) return i;
        }

        // No match found
        return -1;
    }
};
