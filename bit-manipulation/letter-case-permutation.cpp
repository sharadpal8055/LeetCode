class Solution {
public:
 void solve(string s,string current ,vector<string> &op){
if(s.length()==0){
    op.push_back(current);
    return;
}
char ch=s[0];
s.erase(0,1);
if(isalpha(ch)){
    solve(s,current+(char)tolower(ch),op);
    solve(s,current+(char)toupper(ch),op);
}
else{
    solve(s,current+ch,op);
}


 }
    vector<string> letterCasePermutation(string s) {
        vector<string>op;
        string current="";
        solve(s,current,op);
        return op;
        
    }
};