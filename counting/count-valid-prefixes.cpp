class Solution {
public:
    int countValidPrefixes(string s) {
        int zeros = 0;
        int ones = 0;
        int valid = 0;
        for (auto ch : s) {
            if (ch == '0')
                zeros++;
            else if (ch == '1')
                ones++;
            if (abs(zeros - ones) <= 1)
                valid++;
        }
        return valid;
    }
};