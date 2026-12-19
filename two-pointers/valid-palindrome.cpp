class Solution {
public:

    bool helper(string& s, int left, int right) {

        // base case
        if (left >= right)
            return true;


        // skip invalid characters from left
        if (!isalnum(s[left]))
            return helper(s, left + 1, right);


        // skip invalid characters from right
        if (!isalnum(s[right]))
            return helper(s, left, right - 1);


        // compare characters
        if (tolower(s[left]) != tolower(s[right]))
            return false;


        // move inward
        return helper(s, left + 1, right - 1);
    }


    bool isPalindrome(string s) {

        int n = s.size();

        return helper(s, 0, n - 1);
    }
};