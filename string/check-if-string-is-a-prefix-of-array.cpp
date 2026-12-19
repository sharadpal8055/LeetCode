class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string arrayword = "";
        for (auto& w : words) {
            arrayword += w;
            if (arrayword == s)
                return true;
        }

        return false;
    }
};