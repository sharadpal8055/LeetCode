class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;

        for (char c : num) {
            while (!st.empty() && st.top() > c && k > 0) {
                st.pop();
                k--;
            }
            st.push(c);
        }

        // remove remaining digits
        while (k > 0 && !st.empty()) {
            st.pop();
            k--;
        }

        // build result
        string res = "";
        while (!st.empty()) {
            res += st.top();
            st.pop();
        }

        reverse(res.begin(), res.end());

        // remove leading zeros
        int idx = 0;
        while (idx < res.size() && res[idx] == '0') {
            idx++;
        }
        res = res.substr(idx);

        return res.empty() ? "0" : res;
    }
};
