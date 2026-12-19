class Solution {
public:
    string lexPalindromicPermutation(string s, string target) {
        int n = s.size();
        int half = n / 2;

        vector<int> cnt(26, 0);

        for (char c : s)
            cnt[c - 'a']++;

        // Check if palindrome permutation is possible
        int odd = 0;
        char mid = 0;

        for (int i = 0; i < 26; i++) {
            if (cnt[i] % 2) {
                odd++;
                mid = 'a' + i;
            }
        }

        if (odd > 1 || (n % 2 == 0 && odd != 0))
            return "";

        // We only need half of the characters
        vector<int> halfCnt(26);
        for (int i = 0; i < 26; i++)
            halfCnt[i] = cnt[i] / 2;

        string ans = "";

        // Try making the first different character greater
        for (int pos = half - 1; pos >= 0; pos--) {
            vector<int> cur = halfCnt;
            bool possible = true;

            // Fix prefix equal to target
            for (int i = 0; i < pos; i++) {
                int c = target[i] - 'a';

                if (cur[c] == 0) {
                    possible = false;
                    break;
                }

                cur[c]--;
            }

            if (!possible)
                continue;

            // Choose the smallest character greater than target[pos]
            int chosen = -1;

            for (int c = target[pos] - 'a' + 1; c < 26; c++) {
                if (cur[c] > 0) {
                    chosen = c;
                    break;
                }
            }

            if (chosen == -1)
                continue;

            cur[chosen]--;

            // Build left half
            string left = target.substr(0, pos);
            left += char('a' + chosen);

            for (int c = 0; c < 26; c++)
                left.append(cur[c], char('a' + c));

            // Build palindrome
            string right = left;
            reverse(right.begin(), right.end());

            string candidate;

            if (n % 2)
                candidate = left + mid + right;
            else
                candidate = left + right;

            if (ans.empty() || candidate < ans)
                ans = candidate;
        }

        // Case where left half is exactly equal to target's left half
        vector<int> cur = halfCnt;
        bool possible = true;

        for (int i = 0; i < half; i++) {
            int c = target[i] - 'a';

            if (cur[c] == 0) {
                possible = false;
                break;
            }

            cur[c]--;
        }

        if (possible) {
            string left = target.substr(0, half);

            string right = left;
            reverse(right.begin(), right.end());

            string candidate;

            if (n % 2)
                candidate = left + mid + right;
            else
                candidate = left + right;

            if (candidate > target && (ans.empty() || candidate < ans))
                ans = candidate;
        }

        return ans;
    }
};