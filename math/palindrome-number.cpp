class Solution {
public:
    bool isPalindrome(int x) {
        // Negative numbers are not palindrome
        if (x < 0) return false;

        long long sum = 0; // use long long to avoid overflow
        int temp = x;

        while (x > 0) {
            sum = sum * 10 + (x % 10);
            x = x / 10;
        }

        return temp == sum;
    }
};
