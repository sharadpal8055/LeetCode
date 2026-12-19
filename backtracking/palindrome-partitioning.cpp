class Solution {
public:
    bool isPalindrome(string& s, int idx, int i) {
        while (idx <=i) {
            if (s[idx++] != s[i--])
                return false;
                
        }
        return true;
    }

    void helper(int idx, string& s, vector<vector<string>>& res,
                vector<string>& curr) {
        if (idx == s.size()) {
            res.push_back(curr);
            return;
        }
        for (int i = idx; i < s.size(); i++) {
            if (isPalindrome(s, idx, i)) {
                curr.push_back(s.substr(idx, i - idx + 1));
                helper(i + 1, s, res, curr);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector < vector<string>> res;
        vector<string> curr;
        helper(0, s, res, curr);
        return res;
    }
};