class Solution {
public:
    int maxDistance(string moves) {
        int a = 0; // x + y
        int b = 0; // x - y
        int c = 0; // -x + y
        int d = 0; // -x - y

        for (char ch : moves) {
            if (ch == 'U') {
                a++;
                b--;
                c++;
                d--;
            }
            else if (ch == 'D') {
                a--;
                b++;
                c--;
                d++;
            }
            else if (ch == 'R') {
                a++;
                b++;
                c--;
                d--;
            }
            else if (ch == 'L') {
                a--;
                b--;
                c++;
                d++;
            }
            else {
                // Choose the direction that maximizes
                // each expression independently.
                a++;
                b++;
                c++;
                d++;
            }
        }

        return max({a, b, c, d});
    }
};