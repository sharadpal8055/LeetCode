class Solution {
public:
    void combinations(int idx, string temp, vector<string>& res, string& digits,
                      unordered_map<char, string>& nutoletter) {
        if (idx >= digits.size()) {
            res.push_back(temp);
            return ;
        }
        char ch = digits[idx];
        string letters = nutoletter[ch];
        for (auto l : letters) {
            combinations(idx + 1, temp + l, res, digits, nutoletter);
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> res;
        if (digits.size() == 0)
            return res;
        unordered_map<char, string> nutoletter{
            {'2', "abc"}, {'3', "def"},  {'4', "ghi"}, {'5', "jkl"},
            {'6', "mno"}, {'7', "pqrs"}, {'8', "tuv"}, {'9', "wxyz"}};
        combinations(0, "", res, digits, nutoletter);
        return res;
    }
};