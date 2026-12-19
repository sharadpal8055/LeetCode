class Solution {
public:
    bool validDigit(int n, int x) {
        int last = 0;
        int first = 0;
        while (n > 0) {
            int lastdigit = n % 10;
           
            first = n;
            if (lastdigit == x)
                last = 1;
             n = n / 10;
        }
        if (last == 1 && first != x)
            return true;
        return false;
    }
};