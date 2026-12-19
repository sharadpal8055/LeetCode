class Solution {
public:
    int minInsertions(string s) {
        int n = s.length();
        int open = 0;
        int ins = 0;
        int i = 0;
        while (i < n) {
            if (s[i] == '(') {
                open++;
                i++;
            } else {
                if (open > 0)
                    open--;
                else
                    ins++;
                if (i + 1 < n && s[i + 1] == ')') {

                    i += 2;

                } else {
                    i++;
                    ins += 1;
                }
            }
        }
        return ins + 2 * open;
    }
};