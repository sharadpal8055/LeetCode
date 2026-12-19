class Solution {
public:
void solve(vector<int>v,int &ans,int idx,int k){

    if(v.size()==1){
        ans=v[0];
        return;
    }
    idx=(idx+k)%v.size();
    v.erase(v.begin()+idx);
    solve(v,ans,idx,k);
}
    int findTheWinner(int n, int k) {
        vector<int>v;
        for(int i=1;i<=n;i++){
            v.push_back(i);
        }
        int idx=0;
        int ans=-1;
       k--;
        solve(v,ans,idx,k);

        return ans;
        
    }
};