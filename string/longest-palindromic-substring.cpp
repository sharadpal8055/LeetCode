class Solution {
public:
    void expand(string& s, int l, int r, int& start, int& maxLen) {
        int n = s.length();

        while (l >= 0 && r < n && s[l] == s[r]) {
            l--;
            r++;
        }

        int len = r - l - 1;

        if (len > maxLen) {
            maxLen = len;
            start = l + 1;
        }
    }

    string longestPalindrome(string s) {
        int n = s.length();

        if (n <= 1)
            return s;

        int start = 0;
        int maxLen = 1;

        for (int i = 0; i < n; i++) {
            expand(s, i, i, start, maxLen);
            expand(s, i, i + 1, start, maxLen);
        }

        return s.substr(start, maxLen);
    }
};