class Solution {
public:
void helper(vector<char>&s,int right,int left){
    if(left>=right) return;
    swap(s[right],s[left]);
    helper(s,--right,++left);
}
    void reverseString(vector<char>& s) {
        int n=s.size();
        int right=n-1;
        int left=0;
        helper(s,right,left);
    }
};