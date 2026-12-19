class Solution {
public:
void solve(int col,int n,vector<vector<string>>&res,vector<string>&curr,vector<int>&leftrow,vector<int>&upperdiagonal,vector<int>&downdiagonal){
    if(col==n){
        res.push_back(curr);
        return;
    }
    for(int row=0;row<n;row++){
        if(leftrow[row]==0&&upperdiagonal[row+col]==0&&downdiagonal[n-1 +col-row]==0){
            curr[row][col]='Q';
            leftrow[row]=1;
            upperdiagonal[row+col]=1;
            downdiagonal[n-1 +col-row]=1;
            solve(col+1,n,res,curr,leftrow,upperdiagonal,downdiagonal);
            curr[row][col]='.';
            leftrow[row]=0;
            upperdiagonal[row+col]=0;
            downdiagonal[n-1 +col-row]=0;
        }
    }
}
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>res;
        vector<string>curr(n);
        string s(n,'.');
        for(int i=0;i<n;i++){
          curr[i]=s;
        }
        vector<int>leftrow(n,0),upperdiagonal(2*n-1,0),downdiagonal(2*n-1,0);
        solve(0,n,res,curr,leftrow,upperdiagonal,downdiagonal);
        return res;


    }
};