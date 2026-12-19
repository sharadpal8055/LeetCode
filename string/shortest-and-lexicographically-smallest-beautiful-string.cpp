class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int left = 0;
        int right = 0;
        int ones = 0;
        int n = s.length();
        string ans = "";
        int len = INT_MAX;
        for (right = 0; right < n; right++) {
            if (s[right] == '1')
                ones++;

            while (s[left] == '0')
                left++;
            while (ones == k) {
                string sub = s.substr(left, right - left + 1);
                if (sub.length() < len) {
                    len = sub.length();
                    ans = sub;
                }
                if (sub.length() == ans.length() && sub < ans)
                    ans = sub;

                    if (s[left] == '1')
                ones--;
            left++;
            }
            
        }
        return ans;
    }
};