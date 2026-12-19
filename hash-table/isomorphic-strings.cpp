class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> mapS;
        unordered_map<char, char> mapT;

        for (int i = 0; i < s.length(); i++) {
            if (mapS.find(s[i]) != mapS.end() &&
                mapS[s[i]] != t[i]) {
                return false;
            }
            if (mapT.find(t[i]) != mapT.end() &&
                mapT[t[i]] != s[i]) {
                return false;
            }
            mapS[s[i]] = t[i];
            mapT[t[i]] = s[i];
        }

        return true;
    }
};