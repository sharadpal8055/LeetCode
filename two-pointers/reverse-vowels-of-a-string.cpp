class Solution {
public:
    bool isVowel(char c) {
        c = tolower(c);
        return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
    }

    string reverseVowels(string s) {
        int st = 0, l = s.size() - 1;

        while (st < l) {
            if (!isVowel(s[st])) {
                st++;
            }
            else if (!isVowel(s[l])) {
                l--;
            }
            else {
                swap(s[st], s[l]);
                st++;
                l--;
            }
        }
        return s;
    }
};
