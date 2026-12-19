class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0;
        int maxlen=0;
        vector<int>lastseen(256,-1);
        for(int right=0;right<s.size();right++){
            char ch=s[right];
            if(lastseen[ch]>=left){
                left=lastseen[ch]+1;
            }
            lastseen[ch]=right;
            maxlen=max(maxlen,right-left+1);
        }
        return maxlen;
    }
};