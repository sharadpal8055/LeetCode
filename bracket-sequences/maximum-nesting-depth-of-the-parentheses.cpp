class Solution {
public:
    int maxDepth(string s) {
        int maxd = 0;
        int ans = 0;
        for (char ch : s) {
            if (ch == '(') {
                maxd++;
                ans = max(ans, maxd);
            } else if (ch == ')')
                maxd--;
            else
                continue;
        }
        return ans;
    }
};