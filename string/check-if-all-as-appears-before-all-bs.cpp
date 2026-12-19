class Solution {
public:
    bool checkString(string s) {
        bool b = false;
        for (auto st : s) {
            if (st == 'b')
                b = true;
            if (st == 'a' && b)
                return false;
        }
        return true;
    }
};